#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int x, y;
        cin >> x >> y;

        int a = 1500 - 6*x - 4*y;
        int b = 1500 - 2*x - 6*y;

        cout << max(a, b) << endl;
    }

    return 0;
}
