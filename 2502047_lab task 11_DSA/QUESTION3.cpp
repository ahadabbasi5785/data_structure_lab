#include <iostream>
#include <string>
using namespace std;
class Node{
public:
    int employeeID;
    string name;
    float salary;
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
    void insert(int id,string n,float s){
        int index = id % SIZE;
        Node* newNode = new Node;
        newNode->employeeID = id;
        newNode->name = n;
        newNode->salary = s;
        newNode->next = table[index];
        table[index] = newNode;
        cout<<"Employee Inserted Successfully"<<endl;
    }
    void search(int id){
        int index = id % SIZE;
        Node* temp = table[index];
        while(temp != NULL){
            if(temp->employeeID == id){
                cout<<"Employee Found"<<endl;
                cout<<"ID: "<<temp->employeeID<<endl;
                cout<<"Name: "<<temp->name<<endl;
                cout<<"Salary: "<<temp->salary<<endl;
                return;
            }
            temp = temp->next;
        }
        cout<<"Employee Not Found"<<endl;
    }
    void deleteEmployee(int id){
        int index = id % SIZE;
        Node* temp = table[index];
        Node* prev = NULL;
        while(temp != NULL){
            if(temp->employeeID == id){
                if(prev == NULL){
                    table[index] = temp->next;
                }
                else{
                    prev->next = temp->next;
                }
                delete temp;
                cout<<"Employee Deleted"<<endl;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        cout<<"Employee Not Found"<<endl;
    }
    void update(int id,string n,float s){
        int index = id % SIZE;
        Node* temp = table[index];
        while(temp != NULL){
            if(temp->employeeID == id){
                temp->name = n;
                temp->salary = s;
                cout<<"Employee Updated"<<endl;
                return;
            }
            temp = temp->next;
        }
        cout<<"Employee Not Found"<<endl;
    }
    void display(){
        for(int i=0;i<SIZE;i++){
            cout<<i<<" : ";
            Node* temp = table[i];
            while(temp != NULL){
                cout<<"["<<temp->employeeID<<", "<<temp->name<<", "<<temp->salary<<"] -> ";
                temp = temp->next;
            }
            cout<<"NULL"<<endl;
        }
    }
};
int main(){
    HashTable h;
    h.insert(301,"Ali",50000);
    h.insert(311,"Ahmed",60000);
    h.insert(321,"Raza",55000);
    h.insert(302,"Sara",70000);
    h.insert(312,"Usman",65000);
    h.insert(322,"Hassan",75000);
    cout<<"\nOriginal Hash Table"<<endl;
    h.display();
    cout<<"\nSearching Employee"<<endl;
    h.search(311);
    cout<<"\nUpdating Employee"<<endl;
    h.update(311,"Ahmed Khan",80000);
    h.display();
    cout<<"\nDeleting Employee"<<endl;
    h.deleteEmployee(321);
    h.display();
    cout<<"\nFinal Hash Table"<<endl;
    h.display();
    return 0;
}

