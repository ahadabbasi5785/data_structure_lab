#include <iostream>
#include <string>
using namespace std;
class Node{
public:
    int patientID;
    string name;
    int age;
    string doctor;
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
    void insert(int id,string n,int a,string d){
        int index = id % SIZE;
        Node* newNode = new Node;
        newNode->patientID = id;
        newNode->name = n;
        newNode->age = a;
        newNode->doctor = d;
        newNode->next = table[index];
        table[index] = newNode;
        cout<<"Patient Inserted Successfully"<<endl;
    }
    void search(int id){
        int index = id % SIZE;
        Node* temp = table[index];
        while(temp != NULL){
            if(temp->patientID == id){
                cout<<"Patient Found"<<endl;
                cout<<"Patient ID: "<<temp->patientID<<endl;
                cout<<"Name: "<<temp->name<<endl;
                cout<<"Age: "<<temp->age<<endl;
                cout<<"Doctor: "<<temp->doctor<<endl;
                return;
            }
            temp = temp->next;
        }
        cout<<"Patient Not Found"<<endl;
    }
    void deletePatient(int id){
        int index = id % SIZE;
        Node* temp = table[index];
        Node* prev = NULL;
        while(temp != NULL){
            if(temp->patientID == id){
                if(prev == NULL){
                    table[index] = temp->next;
                }
                else{
                    prev->next = temp->next;
                }
                delete temp;
                cout<<"Patient Deleted"<<endl;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        cout<<"Patient Not Found"<<endl;
    }
    void update(int id,string n,int a,string d){
        int index = id % SIZE;
        Node* temp = table[index];
        while(temp != NULL){
            if(temp->patientID == id){
                temp->name = n;
                temp->age = a;
                temp->doctor = d;
                cout<<"Patient Updated"<<endl;
                return;
            }
            temp = temp->next;
        }
        cout<<"Patient Not Found"<<endl;
    }
    void display(){
        for(int i=0;i<SIZE;i++){
            cout<<i<<" : ";
            Node* temp = table[i];
            while(temp != NULL){
                cout<<"["<<temp->patientID<<", "<<temp->name<<", "<<temp->age<<", "<<temp->doctor<<"] -> ";
                temp = temp->next;
            }
            cout<<"NULL"<<endl;
        }
    }
};
int main(){
    HashTable h;
    h.insert(401,"Ali",25,"Dr Ahmed");
    h.insert(411,"Raza",30,"Dr Sara");
    h.insert(421,"Ahmed",22,"Dr Usman");
    h.insert(402,"Hassan",35,"Dr Ali");
    h.insert(412,"Ayesha",28,"Dr Sara");
    h.insert(422,"Usman",40,"Dr Ahmed");
    h.insert(403,"Fatima",26,"Dr Hassan");
    cout<<"\nOriginal Hash Table"<<endl;
    h.display();
    cout<<"\nSearching Patient"<<endl;
    h.search(411);
    cout<<"\nUpdating Patient"<<endl;
    h.update(411,"Raza Khan",32,"Dr Hassan");
    h.display();
    cout<<"\nDeleting Patient"<<endl;
    h.deletePatient(421);
    h.display();
    cout<<"\nFinal Hash Table"<<endl;
    h.display();
    return 0;
}

