// // -> Important question <- //


// #include <iostream>
// using namespace std;
// class Marks{
//     private:
//     int marks;
//     public:
//     Marks(int m){
//         marks = m;
//     }
//     void showmarks(){
//         cout << marks << endl;
//     }


// //      friend void operator+=(Marks &,int);
// // };


//     Marks operator++(){
//         marks += 1;
//         return *this;

//     }
// };

// int main(){
//         Marks s1(40);
//         (++s1).showmarks();

        
//                  return 0;

// }





// -> Important question <- //









// // -> Important question <- //


// #include <iostream>
// using namespace std;
// class Marks{
//     private:
//     int marks;
//     public:
//     Marks(int m){
//         marks = m;
//     }
//     void showmarks(){
//         cout << marks << endl;
//     }


//      friend Marks operator--(Marks &);
// };


//     Marks operator--(Marks &m){
//         m.marks -= 1;
//         return m;

//     }


// int main(){
//         Marks s1(40);
//         (--s1).showmarks();

        
//                  return 0;

// }








// -> Important question <- //


// #include <iostream>
// using namespace std;
// class Marks{
//     private:
//     int marks;
//     public:
//     Marks(int m){
//         marks = m;
//     }
//     void showmarks(){
//         cout << marks << endl;
//     }


// //      friend Marks operator++(Marks &);
// // };


//         Marks operator++(int){
//        marks += 1;
//         return *this ;

//     }
// };


// int main(){
//         Marks s1(40);
//         (s1++).showmarks();
        
        
//                  return 0;

// }





// #include <iostream>
// using namespace std;
// class Marks{
//     private:
//     int marks;
//     public:
//     Marks(int m){
//         marks = m;
//     }
//     void showmarks(){
//         cout << marks << endl;
//     }


// //      friend Marks operator++(Marks &);
// // };


//         Marks operator++(int){
//             Marks dup(*this);
//        marks += 1;
//         return dup ;

//     }
// };


// int main(){
//         Marks s1(40);
//         s1.showmarks();
//         (s1++).showmarks();
//                 s1.showmarks();

        
        
//                  return 0;

// }




// #include <iostream>
// using namespace std;
// class Marks{
//     private:
//     int marks;
//     public:
//     Marks(int m){
//         marks = m;
//     }
//     void showmarks(){
//         cout << marks << endl;
//     }
//      friend Marks operator++(Marks &,int);
// };
//     Marks operator++(Marks &m,int){
//         m.marks += 1;
//         return m;
//     }
// int main(){
//         Marks s1(40);
//         (s1++).showmarks();
//     return 0;
// }




#include <iostream>
using namespace std;

class Counter {
private:
    int value;

public:
     Counter(int v = 0) : value(v) {}

    Counter operator++(int) {
        Counter temp = *this;  
        value++;               
        return temp;           
    }

    
    Counter& operator++() {
        ++value;
        return *this;
    }

    // Display function
    void display() const {
        cout << "Value = " << value << endl;
    }
};

int main() {
    Counter c1(10);

    cout << "Initial: ";
    c1.display();

  
    Counter c2 = c1++;

    cout << "\nAfter c1++ (post-increment):" << endl;
    cout << "c1 (updated):   ";
    c1.display();
    cout << "c2 (old value): ";
    c2.display();


    Counter c3 = ++c1;
    cout << "\nAfter ++c1 (pre-increment):" << endl;
    cout << "c1: ";
    c1.display();
    cout << "c3: ";
    c3.display();

    return 0;
}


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
        void showmarks(){
            cout << im << endl;
        }
        Marks operator+(Marks im){
            Marks temp;
            temp.intmarks = intmarks+m.intmarks;

            temp.extmarks = extmarks+m.extmarks;

            return temp;
        }
        
}