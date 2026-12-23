#include <iostream>
using namespace std;
int main(){
    int n,sum =0;
    cout << "Enter the number of the elements:\n" ;
    cin >> n;
    int arr[n];
    cout << "Enter the elements of the array:\n";
    cin >> arr[n];
    for(int i = 0;i < n;i++){
    sum +=arr[i];
    }
    cout << sum << endl;

return 0;
}
