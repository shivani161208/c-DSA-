#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=NULL;
    }
};

class List{
    Node* head;
    Node* tail;

    public:
    List(){
        head = tail = NULL;
    }
    void push_front(int val){ //0(1)
        Node* newNode = new Node(val); //dynamic fun call khtm hone ke baad bhi pursist kregi
        // Node newNode(val); //static obj create fun call se bahar aane pe data delete ho jaiyega
        if(head == NULL){
            head = tail = newNode;
            return;
        }else{
            newNode->next = head;
            head = newNode;
        }
    }
    void push_back(int val){//0(1)
        Node* newNode=new Node(val);
        if(head==NULL){
           head=tail=newNode;
        }else{
            tail->next=newNode;
            tail=newNode;
        }
    }
    void pop_front(){//0(1)
        if(head==NULL){
            cout<<"ll is empty";
            return;
        }
            Node* temp=head;
            head=head->next;
            temp->next=NULL;
            delete temp;
        
    }
    void pop_back(){//0(n)
        if(head==NULL){
            cout<<"ll is empty";
            return;
        }
        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        delete tail;
        tail=temp;
    }
    void insert(int val,int pos){//0(n)
        if(pos<0){
            cout<<"invalid pos";
            return;
        }
        if(pos==0){
            push_front(val);
            return;
        }
        Node* temp=head;
        for(int i=0;i<pos-1;i++){
            if(temp==NULL){
                cout<<"invalid pos";
                return;
            }
            temp=temp->next;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }
    void printLL(){//0(n)
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
    int search(int key){//0(n)
        Node* temp=head;
        int idx=0;
        while(temp!=NULL){
            if(temp->data == key){
                return idx;
            }
            temp=temp->next;
            idx++;
        }
        return -1;
    }
};

int main(){
    List ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.printLL();
    ll.insert(5,1);
    ll.push_back(4);
    ll.printLL();
    ll.pop_front();
    ll.printLL();
    ll.pop_back();
    ll.printLL();
    cout<<ll.search(5)<<endl;
    return 0;
}