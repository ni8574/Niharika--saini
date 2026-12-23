#include <bits/stdc++.h>
using namespace std;


    class employee{
        private:

        int salary;
        
        public:
        void get(int x){
            salary = x;
            
        }
        void display(){
            cout << "salary:" << salary << endl;
        }

    
    };
    int main() {
        
        employee emp1;
        employee emp2;
        emp2.get(50);
        
        emp2.display();
    
    return 0;

}