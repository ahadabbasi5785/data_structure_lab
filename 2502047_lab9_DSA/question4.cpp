
#include <iostream>
#include <string>
using namespace std;

class Medicine {
public:
string name;
int medicineID;
int expiryDate;
Medicine *left;
Medicine *right;

Medicine(string n, int id, int date) {
name = n;
medicineID = id;
expiryDate = date;
left = NULL;
right = NULL;
}
};

class MinHeap {
private:
Medicine* heap[50];
int size;

public:
MinHeap() {
size = 0;
}

void heapifyUp(int index) {
while (index > 0) {
int parent = (index - 1) / 2;

if (heap[index]->expiryDate < heap[parent]->expiryDate) {
Medicine* temp = heap[index];
heap[index] = heap[parent];
heap[parent] = temp;
index = parent;
}
else {
break;
}
}
}

void insert(string name, int id, int date) {
if (size == 50) {
cout << "Heap is full!" << endl;
return;
}

Medicine* newMedicine = new Medicine(name, id, date);
heap[size] = newMedicine;
heapifyUp(size);
size++;
}

void display() {
if (size == 0) {
cout << "Heap is empty!" << endl;
return;
}

cout << "\nMedicine List (Level Order):\n";

for (int i = 0; i < size; i++) {
cout << "Name: " << heap[i]->name
<< " | Medicine ID: " << heap[i]->medicineID
<< " | Expiry Date: " << heap[i]->expiryDate << endl;
}
}

void heapifyDown(int index) {
while (true) {
int smallest = index;
int left = 2 * index + 1;
int right = 2 * index + 2;

if (left < size && heap[left]->expiryDate < heap[smallest]->expiryDate) {
smallest = left;
}

if (right < size && heap[right]->expiryDate < heap[smallest]->expiryDate) {
smallest = right;
}

if (smallest != index) {
Medicine* temp = heap[index];
heap[index] = heap[smallest];
heap[smallest] = temp;
index = smallest;
}
else {
break;
}
}
}

void deleteNearestExpiry() {
if (size == 0) {
cout << "No medicines available!" << endl;
return;
}

cout << "\nMedicine with Nearest Expiry:\n";

cout << "Name: " << heap[0]->name
<< " | Medicine ID: " << heap[0]->medicineID
<< " | Expiry Date: " << heap[0]->expiryDate << endl;

delete heap[0];

heap[0] = heap[size - 1];
size--;

if (size > 0) {
heapifyDown(0);
}
}

~MinHeap() {
for (int i = 0; i < size; i++) {
delete heap[i];
}
}
};

int main() {
MinHeap h;

h.insert("Panadol", 101, 2026-12-15);
h.insert("Brufen", 102, 2025-11-20);
h.insert("Augmentin", 103, 2027-03-10);
h.insert("Disprin", 104, 2025-10-25);
h.insert("Calpol", 105, 2026-06-18);
h.insert("Flagyl", 106, 2025-12-30);

cout << "===== ORIGINAL MIN HEAP =====";

h.display();

h.deleteNearestExpiry();

cout << "\n===== UPDATED MIN HEAP =====";

h.display();

return 0;
}

