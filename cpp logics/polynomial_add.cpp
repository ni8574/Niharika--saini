#include <iostream>
using namespace std;

insert(node *p1,node *p2){
    

}

struct node{
    int coeff;
    int exp;
    node *next;

};



int main(){

    // insert(p1, coefficient,exponent)
    while(p1 != NULL &&  p2 ! = NULL){
        if(p1 -> exp == p2 -> exp){

        }
        else if(p1 -> exp > p2 -> exp){
            insert(result,p1 -> coeff , p1 -> exp);
            p2 = p1->next;
        }

        else{
            insert(result,p1 -> coeff,p1 -> exp);
            p2 = p2 -> next;


        }
    }
    
    return 0;
    
}

#include <iostream>
using namespace std;
// Node structure
struct Node {
 int coeff;
 int exp;
 Node* next;
};
int main() {
 Node *head = NULL, *temp, *newNode;
 int n;
 cout << "Enter number of terms: ";
 cin >> n;
 // Create polynomial linked list
 for(int i = 1; i <= n; i++) {
 newNode = new Node();
 cout << "Enter coefficient: ";
 cin >> newNode->coeff;
 cout << "Enter exponent: ";
 cin >> newNode->exp;
 newNode->next = NULL;
 if(head == NULL) {
 head = newNode;
 }
 else {
 temp = head;
 while(temp->next != NULL)
 temp = temp->next;
 temp->next = newNode;
 }
 }
 // Display polynomial
 cout << "\nPolynomial is:\n";
 temp = head;
 while(temp != NULL) {
 cout << temp->coeff << "x^" << temp->exp;
 if(temp->next != NULL)
 cout << " + ";
 temp = temp->next;
 }
 return 0;
}
Output:
Enter number of terms: 


