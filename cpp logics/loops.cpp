#include <iostream>
using namespace std;
int main(){
    int n,sum =0;
    cin >> n;
    for(int i= 0;i <= n;i++){
        sum+= i;

    }
    int average = sum/n;
    cout << average << endl;

    return 0;

}

