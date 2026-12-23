#include <iostream>
using namespace std;

class Node{
    public :
    int data;
    Node* next;

    Node(int data){
        this -> data = data;
        this -> next = NULL;
    } 
  
   
    
};

void insertathead(Node* &head,int d){
    Node* temp = new Node(d);
    temp -> next = head;
    head = temp;

}

void insertattail(Node* &tail,int d){
    Node* temp = new Node(d);
    tail -> next = temp;
    tail = temp;


}

void insertatpos(Node* &head,int position,int d ){
    Node* temp = head;
    int cnt = 1;
    while (cnt < position-1)
    {
       temp = temp -> next;
       cnt++;
    }
    
    Node* nodetoinsert = new Node(d);
    nodetoinsert->next= temp->next;
    temp->next=nodetoinsert;
    

}

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp -> data << endl;
        temp = temp->next;
    }
    cout << endl;
}


 
int main(){
    // create a new node
    Node* node1 = new Node(10);
    // cout << node1 -> next << endl;
    // cout << node1 -> data << endl;

    Node* head = node1;
    Node* tail = node1;
    print(head);

insertatpos(head,3, 22);
  
    print(head);

    return 0;
}
