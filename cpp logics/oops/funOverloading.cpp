#include <iostream>
using namespace std;
int add(int ,int);
        int add(int ,int ,int);
            int add(int ,int ,int,int);
            
            
            int add(int a,int b){
                return a+b;
            }
            int add(int a,int b,int c){
                return a+b+c;
                
            }
            int add(int a,int b,int c,int d){
                return a+b+c+d;
            }
            
            int main(){
                int s,q,r;
                
                s = add(3,4);
                q = add(3,4,5);
                r = add(3,4,5,6);
                cout << "s :" << s << "\nq :" << q << "\nr :" << r << endl;
            
            
    return 0;
}


