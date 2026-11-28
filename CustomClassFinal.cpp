#include <iostream>
#include <exception>
using namespace std;

// ==========================================
// 1. CUSTOM EXCEPTION
// ==========================================

class MyException : public exception {
public:
    const char* what() const noexcept override {
        return "Custom Exception: Negative value not allowed";
    }
};


// ==========================================
// 2. CLASS TEMPLATE
// ==========================================

template <class T>
class Calculator {
    T a, b;

public:
    Calculator(T x, T y) {
        a = x;
        b = y;
    }

    T add() {
        return a + b;
    }
};


// ==========================================
// 3. FINAL INHERITANCE
// ==========================================

class Parent {
public:
    void display() {
        cout << "Parent class" << endl;
    }
};

class Child final : public Parent {
public:
    void show() {
        cout << "Child class - Final class" << endl;
    }
};


// ==========================================
// MAIN
// ==========================================

int main() {

    // --------------------------------------
    // Custom Exception
    // --------------------------------------

    int n;
    cout << "Enter a number: ";
    cin >> n;

    try {
        if (n < 0) {
            throw MyException();
        }

        cout << "Number = " << n << endl;
    }
    catch (const MyException &e) {
        cout << e.what() << endl;
    }


    // --------------------------------------
    // Class Template
    // --------------------------------------

    Calculator<int> c1(10, 20);
    cout << "Integer Addition = " << c1.add() << endl;

    Calculator<double> c2(10.5, 20.5);
    cout << "Double Addition = " << c2.add() << endl;


    // --------------------------------------
    // Final Inheritance
    // --------------------------------------

    Child obj;

    obj.display();
    obj.show();


    return 0;
}

