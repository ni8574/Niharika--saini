#include <iostream>
using namespace std;
struct node{
    int coeff;
    int exp;
    node *next;

};

void insert(node *head,int c,int e){
    node *newNode = newNode();
    newNode->coeff= c;
    newNode ->exp = e;
    newNode -> next = NULL;

    if(head == NULL){
        head = newNode;

}
else{
    node *temp = head;
    while(temp->next != NULL){
    temp = temp -> next;

    temp->next = newNode;



    }

}
}

void display(node *head){

    

}




