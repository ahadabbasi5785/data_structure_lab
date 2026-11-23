
#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
string name;
int patientID;
int priority;
Patient *left;
Patient *right;

Patient(string n, int id, int p) {
name = n;
patientID = id;
priority = p;
left = NULL;
right = NULL;
}
};

class MaxHeap {
private:
Patient* heap[50];
int size;

public:
MaxHeap() {
size = 0;
}

void heapifyUp(int index) {
while (index > 0) {
int parent = (index - 1) / 2;

if (heap[index]->priority > heap[parent]->priority) {
Patient* temp = heap[index];
heap[index] = heap[parent];
heap[parent] = temp;
index = parent;
}
else {
break;
}
}
}

void insert(string name, int id, int priority) {
if (size == 50) {
cout << "Heap is full!" << endl;
return;
}

Patient* newPatient = new Patient(name, id, priority);
heap[size] = newPatient;
heapifyUp(size);
size++;
}

void display() {
if (size == 0) {
cout << "No patients available!" << endl;
return;
}

cout << "\nPatient List (Level Order):\n";

for (int i = 0; i < size; i++) {
cout << "Name: " << heap[i]->name
<< " | Patient ID: " << heap[i]->patientID
<< " | Priority: " << heap[i]->priority << endl;
}
}

void heapifyDown(int index) {
while (true) {
int largest = index;
int left = 2 * index + 1;
int right = 2 * index + 2;

if (left < size && heap[left]->priority > heap[largest]->priority) {
largest = left;
}

if (right < size && heap[right]->priority > heap[largest]->priority) {
largest = right;
}

if (largest != index) {
Patient* temp = heap[index];
heap[index] = heap[largest];
heap[largest] = temp;
index = largest;
}
else {
break;
}
}
}

void highestPriority() {
if (size == 0) {
cout << "No patients available!" << endl;
return;
}

cout << "\nPatient with Highest Priority:\n";

cout << "Name: " << heap[0]->name
<< " | Patient ID: " << heap[0]->patientID
<< " | Priority: " << heap[0]->priority << endl;
}

void deletePatient() {
if (size == 0) {
cout << "No patients available!" << endl;
return;
}

cout << "\nPatient Treated and Removed:\n";

cout << "Name: " << heap[0]->name
<< " | Patient ID: " << heap[0]->patientID
<< " | Priority: " << heap[0]->priority << endl;

delete heap[0];

heap[0] = heap[size - 1];
size--;

if (size > 0) {
heapifyDown(0);
}
}

~MaxHeap() {
for (int i = 0; i < size; i++) {
delete heap[i];
}
}
};

int main() {
MaxHeap h;

h.insert("Ali", 101, 4);
h.insert("Ahmed", 102, 8);
h.insert("Hassan", 103, 6);
h.insert("Usman", 104, 10);
h.insert("Bilal", 105, 7);
h.insert("Abdul", 106, 9);

cout << "===== HOSPITAL EMERGENCY SYSTEM =====";

h.display();

h.highestPriority();

h.deletePatient();

cout << "\n===== UPDATED PATIENT LIST =====";

h.display();

h.highestPriority();

return 0;
}

