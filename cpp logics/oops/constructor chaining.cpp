#include <iostream>
using namespace std;
class student{
    public:
    student(){
        cout << "Default Constructor" << endl;
    }
    student(int x):student(){
       
        cout << "Parmeterised Constructor" << endl;
      }
};
int main(){
    student s(10);
    return 0;
}