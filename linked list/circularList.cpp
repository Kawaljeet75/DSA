#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next; 

    Node(int val){
        data = val;
        next = NULL;
    }
};

class CircularList {
    Node* head;
    Node* tail;

public: 
    CircularList(){
        head = tail = NULL;
    }

    void insertAtHead(int val){
        Node* newNode = new Node(val);

        if(head == NULL){ //for empty list
            head = tail = newNode;
            tail->next = head;
        } else {
            newNode->next = head; // or instead head => tail->next
            tail->next = newNode;
            head = newNode;
        }

    }

    void print(){
        if(head == NULL) return;

        cout<< head->data <<"->";
        Node* temp = head->next;

        while(temp != head){
            cout<< temp->data <<"->";
            temp = temp->next;
        } 
        cout<< temp->data<<endl; // to show that cycle do exist
    }

    void insertAtTail(int val){
        Node* newNode = new Node(val);

        if(tail == NULL){
            tail = head = newNode;
            tail->next = head;
        } else {
            newNode->next = head;
            tail->next = newNode;
            tail = newNode;  
        }
    }

    void deleteAtHead(){
        if(head == NULL) return;
        else if(head == tail) { //single node
            delete head;
            tail = head = NULL;
        } else { // 2 or more nodes exist
            Node* temp = head;
            head = head->next;
            tail->next = head;

            temp->next = NULL;
            delete temp;
        }
    }

    void deleteAtTail(){
        if(head == NULL) return;
        else if(head == tail){
            delete tail;
            tail = head = NULL;
        } else {
            Node* temp = tail; 
            Node* prev = head;
            while(prev->next != tail){
                prev = prev->next;
            }
            tail = prev;
            tail->next = head;

            temp->next = NULL;
            delete temp;
        }
    }
};

int main(){
    CircularList cll;
    
    cll.insertAtHead(2);
    cll.insertAtHead(4);
    cll.insertAtHead(3);

    cll.deleteAtHead();

    cll.print();
    return 0;
}