#include <iostream>
#include <conio.h>
using namespace std;
class Complex{
    private:
    int a,b;
    public:
    void setData(int x,int y){
        a = x;
        b = y;
    }
    void showData(){
        cout << a << endl << b;
}
  friend complex fun(Complex,complex);
};
void fun(Complex c,complex d){
    Complex tem
    cout  << c.a+c.b;
}
int main(){
    Complex c1;
    c1.setData(6,7);
    fun(c1);
    getch();
    return 0;
}