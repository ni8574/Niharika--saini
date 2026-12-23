#include <iostream>
using namespace std;
class number{
    public:
    int x;
    number(int a){
        x = a;

    }
    void operator-(){
        x = -x;


    }
    void display(){
        cout << x;

    }
};
int main(){
    number n(10);
    -n;
    n.display();
    return 0;
}