#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int x,y;
	cin >> x >> y;
	int a = x - (x*10/100);
	int b = x-y;
	
    int ans = min(a - y, b - (b / 10));
    cout << ans << endl;
    return 0;

}
