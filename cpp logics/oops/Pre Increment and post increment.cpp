// #include <iostream>
// using namespace std;
// class marks{
//     public:
//     int Marks;
//     marks(int m){
//       Marks = m;
//     }
//     void display(){
      
//       cout << Marks << endl;

//     }
//     void operator ++(){
//         Marks += 1;
//     }

// };
// int main(){
//     marks s1(50);
//     s1.display();
//     ++s1;
//     s1.display();
   
//     return 0;

// }


#include <iostream>
using namespace std;
class marks{
    public:
    int Marks;
    marks(int m){
      Marks = m;
    }
    void display(){
      
      cout << Marks << endl;

    }

    friend void operator--(marks &obj);
};
    void operator --(marks &obj){
        obj.Marks -= 1;
    }

int main(){
    marks s1(50);
    s1.display();
    --s1;
    s1.display();
   
    return 0;

}