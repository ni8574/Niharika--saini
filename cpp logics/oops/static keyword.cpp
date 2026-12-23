//   //   //   Static local variable  //   //   //
 //  -> intitialized with 0 (zero)
 //  -> lifetime throughtout process

// #include <iostream>
// using namespace std;
// void fun(){
  
//   static int x = 1;
     
//     cout << x ;
//     x++;
// }

// int main(){
//      fun(); 
//     fun();
//         fun();

//             fun();

//                 fun();


//     return 0;
// }



#include <iostream>
using namespace std;
fun1(){
    int y = 10 ;
    static int x ;
    x++;
    y++;
    cout << y << endl;
    cout << x << endl;
}
int main(){
        fun1();
        fun1();
                fun1();


        return 0;
}






