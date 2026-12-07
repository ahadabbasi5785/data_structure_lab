#include <iostream>
#include <string>
using namespace std;
class Node{
public:
    int bookID;
    string title;
    string author;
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
    void insert(int id,string t,string a){
        int index = id % SIZE;
        Node* newNode = new Node;
        newNode->bookID = id;
        newNode->title = t;
        newNode->author = a;
        newNode->next = table[index];
        table[index] = newNode;
        cout<<"Book Inserted Successfully"<<endl;
    }
    void search(int id){
        int index = id % SIZE;
        Node* temp = table[index];
        while(temp != NULL){
            if(temp->bookID == id){
                cout<<"Book Found"<<endl;
                cout<<"Book ID: "<<temp->bookID<<endl;
                cout<<"Title: "<<temp->title<<endl;
                cout<<"Author: "<<temp->author<<endl;
                return;
            }
            temp = temp->next;
        }
        cout<<"Book Not Found"<<endl;
    }
    void deleteBook(int id){
        int index = id % SIZE;
        Node* temp = table[index];
        Node* prev = NULL;
        while(temp != NULL){
            if(temp->bookID == id){
                if(prev == NULL){
                    table[index] = temp->next;
                }
                else{
                    prev->next = temp->next;
                }
                delete temp;
                cout<<"Book Deleted"<<endl;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        cout<<"Book Not Found"<<endl;
    }
    void update(int id,string t,string a){
        int index = id % SIZE;
        Node* temp = table[index];
        while(temp != NULL){
            if(temp->bookID == id){
                temp->title = t;
                temp->author = a;
                cout<<"Book Updated"<<endl;
                return;
            }
            temp = temp->next;
        }
        cout<<"Book Not Found"<<endl;
    }
    void display(){
        for(int i=0;i<SIZE;i++){
            cout<<i<<" : ";
            Node* temp = table[i];
            while(temp != NULL){
                cout<<"["<<temp->bookID<<", "<<temp->title<<", "<<temp->author<<"] -> ";
                temp = temp->next;
            }
            cout<<"NULL"<<endl;
        }
    }
};
int main(){
    HashTable h;
    h.insert(201,"C++ Basics","Ali");
    h.insert(211,"Data Structures","Ahmed");
    h.insert(221,"Artificial Intelligence","Raza");
    h.insert(202,"Database Systems","Sara");
    h.insert(212,"Operating Systems","Usman");
    h.insert(222,"Computer Networks","Hassan");
    h.insert(203,"Programming","Ayesha");
    cout<<"\nOriginal Hash Table"<<endl;
    h.display();
    cout<<"\nSearching Book"<<endl;
    h.search(211);
    cout<<"\nUpdating Book"<<endl;
    h.update(211,"Advanced Data Structures","Ahmed Khan");
    h.display();
    cout<<"\nDeleting Book"<<endl;
    h.deleteBook(221);
    h.display();
    cout<<"\nFinal Hash Table"<<endl;
    h.display();
    return 0;
}

