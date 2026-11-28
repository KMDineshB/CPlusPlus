#include <iostream>
#include "interstack.h"

using namespace std;

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(308);

    cout << "Pop: " << s.pop() << endl;
    cout << "Top: " << s.top() << endl;

    return 0;
}
