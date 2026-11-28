#include <iostream>
using namespace std;

int sq(int a);
void sqref(int &a);

int main() {
    int a = 5;

    cout << sq(a) << endl;
    cout << "The Value of a " << a << endl;

    int b = 4;
    sqref(b);

    cout << b;

    return 0;
}

int sq(int a) {
    return a * a;
}

void sqref(int &b) {
    b = b * b;
}
