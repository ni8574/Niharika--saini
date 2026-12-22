#include <iostream>
using namespace std;
class A{
    public:
    int age;
    int weight;

    // public:
    // void bark(){
    //     cout << "barking" << endl;
    // }
};
class B: public A{
    string color;

    public:
    void speak(){
        cout << "Speaking" << endl;

    }
};

class C:public A,public B{

};


int main(){
   C obj1;
    
    obj1.bark();
    
return 0;
}
