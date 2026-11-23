
#include <iostream>
#include <string>
using namespace std;

class Order {
public:
int orderID;
string customerName;
int amount;
Order *left;
Order *right;

Order(int id, string name, int a) {
orderID = id;
customerName = name;
amount = a;
left = NULL;
right = NULL;
}
};

class MaxHeap {
private:
Order* heap[50];
int size;
int deletedAmounts[50];
int count;

public:
MaxHeap() {
size = 0;
count = 0;
}

void heapifyUp(int index) {
while (index > 0) {
int parent = (index - 1) / 2;

if (heap[index]->amount > heap[parent]->amount) {
Order* temp = heap[index];
heap[index] = heap[parent];
heap[parent] = temp;
index = parent;
}
else {
break;
}
}
}

void insert(int id, string name, int amount) {
if (size == 50) {
cout << "Heap is full!" << endl;
return;
}

Order* newOrder = new Order(id, name, amount);
heap[size] = newOrder;
heapifyUp(size);
size++;
}

void heapifyDown(int index) {
while (true) {
int largest = index;
int left = 2 * index + 1;
int right = 2 * index + 2;

if (left < size && heap[left]->amount > heap[largest]->amount) {
largest = left;
}

if (right < size && heap[right]->amount > heap[largest]->amount) {
largest = right;
}

if (largest != index) {
Order* temp = heap[index];
heap[index] = heap[largest];
heap[largest] = temp;
index = largest;
}
else {
break;
}
}
}

void heapSort() {
while (size > 0) {
deletedAmounts[count] = heap[0]->amount;
count++;

delete heap[0];

heap[0] = heap[size - 1];
size--;

if (size > 0) {
heapifyDown(0);
}
}
}

void displaySorted() {
cout << "\nOrder Amounts in Ascending Order:\n";

for (int i = count - 1; i >= 0; i--) {
cout << deletedAmounts[i] << endl;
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

h.insert(101, "Ali", 5000);
h.insert(102, "Ahmed", 2500);
h.insert(103, "Abdul", 7000);
h.insert(104, "Hassan", 1500);
h.insert(105, "Usman", 9000);
h.insert(106, "Bilal", 3500);

h.heapSort();

h.displaySorted();

return 0;
}

