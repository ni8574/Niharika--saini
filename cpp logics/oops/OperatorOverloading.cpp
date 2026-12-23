// class Complex {
// int a,b;
// public :
// void setData(int x, int y ) {
//     a=x;
//     b=y;
// }
// void showData() {
//     cout<<"a="<<a<<" b="<<b<<endl;
// }
// Complex add(Complex c) {
//     Complex temp;
//     temp.a=a+c.a;
//     temp.b=b+c.b;
//     return temp;
// }
// };

// int main () {
//     Complex c1,c2,c3;
//     c1.setData(5,4);
//     c2.setData(5,2);
//     c3=c1.add(c2); // operator overloading
//     c3.setData(5,6);
//     c1.showData();
//     c2.showData();
//     c3.showData();
// }
//keyword operator 
// operator overloading in C++ allows you to redefine the way operators work for user-defined types (like classes). In this example, we have a class `Complex` that represents complex numbers. The `add` function is used to add two complex numbers together, and it returns a new `Complex` object that contains the result of the addition.
// operator+
// operator overloading
#include <iostream>
using namespace std;
class Marks{
    int intmarks;
    int extmarks;
    public:
    Marks(){
        intmarks = 0;
        extmarks = 0;
    }
    Marks(int im,int em){
        intmarks = im;
        extmarks = em;
    }
    //      Marks operator+(Marks m){
    //     Marks temp;
    //     temp.intmarks = intmarks + m.intmarks;
    //     temp.extmarks = extmarks - m.extmarks;
    //     return temp;
    // }


    //    Marks operator-(Marks m){
    //     Marks temp;
    //     temp.intmarks = intmarks - m.intmarks;
    //     temp.extmarks = extmarks - m.extmarks;
    //     return temp;
    // }
    void display(){
        cout << intmarks <<  endl << extmarks << endl << endl;
    }
    Marks operator -(Marks m);

};
    Marks Marks::operator -(Marks m){
        Marks temp;
        temp.intmarks = intmarks - m.intmarks;
        temp.extmarks = extmarks - m.extmarks;
        return temp;

    }
int main(){
    Marks m1(20,25),m2(30,32),m4;
    // Marks m3 = m1.operator+(m2);
    // Marks m4 = m2.operator-(m1);
    m4 = m2 - m1;


    // m3.display();
    m4.display();
return 0;
}


