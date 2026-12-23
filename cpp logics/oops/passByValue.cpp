#include <iostream>
using namespace std;

int sum(int a,int b){
    
    int c= a+b;
    return c;
}


int main(){
    int x,y;
   
    cin >> x;
        cin >> y;
        
       int t =  sum(x,y);
cout <<"sum is:" << t;
return 0;
  
}