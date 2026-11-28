#include "interstack.h"

void Stack::push(int a) {
    v.push_back(a);
}

int Stack::pop() {
    if (v.size() != 0) {
        int t = v[v.size() - 1];
        v.pop_back();
        return t;
    }

    return -1;
}

int Stack::top() {
    if (v.size() != 0) {
        return v[v.size() - 1];
    }

    return -1;
}
