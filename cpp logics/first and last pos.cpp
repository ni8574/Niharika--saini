
#include <iostream>
using namespace std;

int firstocc(int arr[],int size, int key){
    int s = 0, e = size-1;
    int ans = -1;
    int mid = s + (e-s)/2;
    while(s <= e){
        if(arr[mid]  == key){
            ans = mid;
            e = mid-1;
        }
        else if(arr[mid] < key){
            s = mid +1;
        }
        else{
            e = mid - 1;
        }
        mid = s + (e - s)/2;
    }
    return ans;

}
int lastocc(int arr[],int size, int key){
    int s = 0, e = size-1;
    int ans = -1;
    int mid = s + (e-s)/2;
    while(s <= e){
        if(arr[mid]  == key){
            ans = mid;
            s = mid + 1;
        }
        else if(arr[mid] < key){
            s = mid +1;
        }
        else{
            e = mid - 1;
        }
        mid = s + (e - s)/2;
    }
    return ans;

}



int main(){
    int arr[5] = {1,3,3,3,5};

    cout << firstocc(arr,5,3) << endl;
    cout << lastocc(arr,5,3) << endl;

return 0;
}