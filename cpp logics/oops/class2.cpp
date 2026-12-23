//////  program 1... ///////  -->  A program in C++ to illustrate working of class and objects
#include <iostream>
using namespace std;
class Student{
    public:
    int m1,m2,m3,m4,m5,age;

    Student(int a,int b,int c,int d,int e,int f){
        m1 = a;
        m2 = b;
        m3 = c;
        m4 = d;
        m5 = e;
        age = f;
       
    }

    
void display(){
    cout <<  "marks of Student:" << m1 << " " << m2 << " "<< m3 << " " << m4  << " "<< m5 << " and AGE is:"<< age << endl;


}

};
int main(){
    int m1,m2,m3,m4,m5,age1;
    cin >> m1 >> m2 >> m3 >> m4 >> m5 >> age1;

     int n1,n2,n3,n4,n5,age2;
    cin >> n1 >> n2 >> n3 >> n4 >> n5 >> age2;

   
    Student s1(m1,m2,m3,m4,m5,age1);
    Student s2(n1,n2,n3,n4,n5,age2) ;
    
    s1.display();
    s2.display();



    return 0;
}