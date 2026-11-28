#include <iostream>
#include <vector>
using namespace std;

class stack {
private:
    vector<int> v;

public:
    void push(int a) {
        v.push_back(a);
    }

    int top() {
        return v[v.size() - 1];
    }

    int pop() {
        if (v.size() != 0) {
            int t = top();
            v.pop_back();
            return t;
        }

        return -1; // Stack is empty
    }
};

int main() {
    stack s;

    s.push(10);
    s.push(11);
    s.push(1);
    s.push(150);
    s.push(1009);

    cout << s.pop() << endl;
    cout << s.pop() << endl;
    cout << s.top() << endl;

    return 0;
}
