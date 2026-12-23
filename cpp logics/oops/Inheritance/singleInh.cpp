#include <iostream>
using namespace std;
class Human{
    public:

    void subject(){
        cout << "Subject: OOPS" << endl;

    }
};
class Student: public Human{
public:
    Student(){
        cout << "Marks: 98" << endl;
    }

};


int main(){
    Student m;
    m.subject();
  


return 0;
}