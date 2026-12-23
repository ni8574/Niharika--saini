// #include <iostream>
// using namespace std;
// class number{
//     public:
//     int x;
//     number(int a){
//         x =a;

//     }
//     number operator-(number obj){
//         return number(x - obj.x);
//     }
//     void display(){
//         cout << x << endl;
//     }
// };
// int main(){
//     number n1(10),n2(20);
//     number n3 = n1-n2;
//     n3.display();
//     return 0;
// }



#include <iostream>
using namespace std;
class Complex {
int real;
int imag;
public:
Complex(int r = 0, int i = 0) {
real = r;

imag = i;
}
Complex operator+(Complex obj) {
Complex temp;
temp.real = real + obj.real;
temp.imag = imag + obj.imag;
return temp;
}
void display() {
cout << real << " + " << imag << "i" << endl;
}
};
int main() {
Complex c1(3, 4);
Complex c2(5, 6);
Complex c3 = c1 + c2;
cout << "First Complex Number: ";
c1.display();
}
cout << "Second Complex Number: ";
c2.display();
cout << "Addition: ";
c3.display();
return 0;