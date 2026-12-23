#include <iostream>
using namespace std;
struct node{
    int data;
    node *next;

};
int main(){
    node *head = new node();
    node *first = new node();
     node *second = new node();
      

       head -> data = 10;
    head -> data = NULL;
    
    head -> data = 20;
    head -> next = second;

    head -> data = 30;
    head -> next = NULL;

    node *temp = head;

    while(temp != NULL){
        cout << temp->data;
        temp = temp->next;
    }
return 0;

}