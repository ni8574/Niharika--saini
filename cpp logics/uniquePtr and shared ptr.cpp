// #include <iostream>
// #include <memory>
// using namespace std;
// void fun(){
//     // class Name
//     // unique_ptr<int>p1(new int(50));
//     // unique_ptr<int>p2;

//     p2 = p1;
// // p2 = move(p1); // through the move function, the p2 pointer starts point to the p1 pointer
// cout << *p2 << endl;
// // //     cout<<*p2;
// //     cout << *p1 << endl;
// // // //     cout << *p1  << endl;

// // // through the reset function,the ownership of the p1 function is changed
// // p1.reset(new int(60));
// cout << *p1;
// }
// int main(){
//     fun();
//     return 0;
// }


// functions in unique pointer class
// 1.reset()
// 2.move()



#include <iostream>
#include <memory>
using namespace std;
void fun(){

     shared_ptr<int>p1(new int(50));
       shared_ptr<int>p2;
    p2 = p1;

    cout << *p1 << endl;
cout << *p2 << endl;
cout << p2.use_count();


}
int main(){
    fun();
    return 0;
}

// functions in shared pointer class
// 1.use_count()
// 2.


