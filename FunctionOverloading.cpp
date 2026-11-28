#include <iostream>
using namespace std;

class Demo {
public:
    void add() {
        cout << "No arguments" << endl;
    }

    void add(int a) {
        cout << "One argument: " << a << endl;
    }

    void add(int a, int b) {
        cout << "Sum = " << a + b << endl;
    }
};

int main() {
    Demo d;

    d.add();
    d.add(10);
    d.add(10, 20);

    return 0;
}
