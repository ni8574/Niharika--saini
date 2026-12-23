#include <iostream>
using namespace std;

class Niharika {
    public:
    string name = "Niharika";

    friend void Navya(Niharika n);
};

void display(Niharika n) {
    cout << "My name is " << n.name << endl;
}

int main() {
    Niharika n;

    display(n);

    return 0;
}