#include<iostream>
using namespace std;

class Node{
public : 
    int data;
    Node* next; //next pointer will store the address of next node

    Node(int val){ //constructor
        data = val;
        next = NULL;
    }
};

class List {
    Node* head;
    Node* tail;
public :
    List(){
        head = tail = NULL;
    }

    void push_front(int val){
        Node* newNode = new Node(val); // dynamic or yaha pe ho kya rha ha- new keyword heap memory me node ke liye memory allocate kar rha hai or uska address newNode pointer ko assign kar diya
        // Node newNode(val); // static (yeh syntax bhi use karke node bana skte hai, lekin problem yeh hoga ki function end hote hi woh bhi apne aap delete ho jayega)
        if(head == NULL){
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        } 
    }

    void push_back(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_front(){
        if(head == NULL){
            cout<<"LL is empty\n";
            return;
        }

        Node* temp = head;
        head = head->next; //link break karne se pehle hum head ko move karenge next node par..
        temp->next = NULL; // link break karenge

        delete temp;
    }

    void pop_back(){
        if(head == NULL){
            cout<<"LL is empty\n";
            return;
        }

        Node* temp = head;
        while(temp->next != tail){
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail; // yaha pointer delete nhi ho rha hai, tail wala node ka data delete kar rha hai jo memory le rha tha heap se (ab memory nhi lega)
        tail = temp;
    }

    void insert(int val, int pos){
        if(pos < 0){
            cout<<"invalid position\n";
            return;
        }

        if(pos == 0){
            push_front(val);
            return;
        }

        Node* temp = head;
        for(int i = 0; i<pos-1; i++){
            if(temp == NULL){
                cout<<"invalid position\n";
            }
            temp = temp->next;
        }

        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void printLL(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
};

int main(){
    List ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    ll.push_back(4);

    ll.insert(5, 0);
    // ll.pop_front(); 

    // ll.pop_back();

    ll.printLL();
    return 0;
}

//functions : 
// adding node :-
// push_front() -> adds a node before first node and head pointer will be pointing to this node
// push_back() -> opp. of push front

// for removing node :- 
// pop_front -> delete karega first node
// pop_back -> deleting last node