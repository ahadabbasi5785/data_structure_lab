#include <iostream>
#include <string>
using namespace std;
class Node{
public:
    int studentID;
    string studentName;
    string department;
    Node* next;
};
class HashTable{
private:
    static const int SIZE = 10;
    Node* table[SIZE];
public:
    HashTable(){
        for(int i=0;i<SIZE;i++){
            table[i] = NULL;
        }
    }
    void insert(int id,string name,string dept){
        int index = id % SIZE;
        Node* newNode = new Node;
        newNode->studentID = id;
        newNode->studentName = name;
        newNode->department = dept;
        newNode->next = table[index];
        table[index] = newNode;
        cout<<"Student Inserted Successfully"<<endl;
    }
    void search(int id){
        int index = id % SIZE;
        Node* temp = table[index];
        while(temp != NULL){
            if(temp->studentID == id){
                cout<<"Student Found"<<endl;
                cout<<"ID: "<<temp->studentID<<endl;
                cout<<"Name: "<<temp->studentName<<endl;
                cout<<"Department: "<<temp->department<<endl;
                return;
            }
            temp = temp->next;
        }
        cout<<"Student Not Found"<<endl;
    }
    void deleteStudent(int id){
        int index = id % SIZE;
        Node* temp = table[index];
        Node* prev = NULL;
        while(temp != NULL){
            if(temp->studentID == id){
                if(prev == NULL){
                    table[index] = temp->next;
                }
                else{
                    prev->next = temp->next;
                }
                delete temp;
                cout<<"Student Deleted"<<endl;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        cout<<"Student Not Found"<<endl;
    }
    void update(int id,string name,string dept){
        int index = id % SIZE;
        Node* temp = table[index];
        while(temp != NULL){
            if(temp->studentID == id){
                temp->studentName = name;
                temp->department = dept;
                cout<<"Student Updated"<<endl;
                return;
            }
            temp = temp->next;
        }
        cout<<"Student Not Found"<<endl;
    }
    void display(){
        for(int i=0;i<SIZE;i++){
            cout<<i<<" : ";
            Node* temp = table[i];
            while(temp != NULL){
                cout<<"["<<temp->studentID<<", "<<temp->studentName<<", "<<temp->department<<"] -> ";
                temp = temp->next;
            }
            cout<<"NULL"<<endl;
        }
    }
    void countStudents(){
        for(int i=0;i<SIZE;i++){
            int count = 0;
            Node* temp = table[i];
            while(temp != NULL){
                count++;
                temp = temp->next;
            }
            cout<<"Index "<<i<<" = "<<count<<" Students"<<endl;
        }
    }
};
int main(){
    HashTable h;
    h.insert(105,"Ali","BSCS");
    h.insert(115,"Ahmed","BSAI");
    h.insert(125,"Raza","BSSE");
    h.insert(135,"Sara","BSCS");
    h.insert(106,"Usman","BSDS");
    h.insert(116,"Hassan","BSAI");
    h.insert(126,"Ayesha","BSSE");
    cout<<"\nOriginal Hash Table"<<endl;
    h.display();
    cout<<"\nSearching Student"<<endl;
    h.search(115);
    cout<<"\nUpdating Student"<<endl;
    h.update(115,"Ahmed Khan","BSAI");
    h.display();
    cout<<"\nDeleting Student"<<endl;
    h.deleteStudent(125);
    h.display();
    cout<<"\nTotal Students at Each Index"<<endl;
    h.countStudents();
    return 0;
}

