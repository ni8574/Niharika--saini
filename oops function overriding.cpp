#include <iostream>
using namespace std;
class A{
    public:
    void f1(){
        cout << "a" ;

    }
    void f2(){

    }
};
class B:public A{
    public:
    void f1()
    {
        cout << "b";    // function overriding
    }
    void f2(){
        cout << "inside B, f2";  // function hiding 

    }
};
int main(){
    B obj;
    obj.f2();
    return 0;
}
