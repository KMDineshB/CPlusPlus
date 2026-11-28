#ifndef INTERSTACK_H_INCLUDED
#define INTERSTACK_H_INCLUDED

#include <vector>

class Stack {
private:
    std::vector<int> v;

public:
    void push(int a);
    int pop();
    int top();
};

#endif // INTERSTACK_H_INCLUDED
