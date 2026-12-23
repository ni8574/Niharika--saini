#include <iostream>
using namespace std;
class Animal{
    public:
    int age;
    int weight;

    public:
    void speak(){
        cout << "Speaking" << endl;
    }
};
class Dog: public Animal{

};
class Husky: public Dog{

};
int main(){
    Husky h;
    h.speak();
    return 0;

}