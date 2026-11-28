#include <iostream>
#include <string>
using namespace std;

//---------------- FUNCTIONS ----------------//

// No arguments, No return value
void greet()
{
    cout << "\nHello! Welcome to C++ Programming.\n";
}

// Arguments, No return value
void displaySum(int a, int b)
{
    cout << "Sum = " << a + b << endl;
}

// No arguments, Return value
int getNumber()
{
    return 100;
}

// Arguments, Return value
int multiply(int a, int b)
{
    return a * b;
}

// Recursion
int factorial(int n)
{
    if(n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

//--------------- STRUCTURE ----------------//

struct Student
{
    int id;
    string name;
};

//--------------- UNION ----------------//

union Data
{
    int i;
    float f;
    char ch;
};

//---------------- MAIN ----------------//

int main()
{
    cout << "========== C++ BASICS ==========\n";

    // Operators
    cout << "\n--- Operators ---\n";

    int a = 20, b = 10;

    cout << "Addition = " << a + b << endl;
    cout << "Subtraction = " << a - b << endl;
    cout << "Multiplication = " << a * b << endl;
    cout << "Division = " << a / b << endl;
    cout << "Modulus = " << a % b << endl;

    cout << "\nRelational Operators\n";
    cout << (a > b) << endl;
    cout << (a < b) << endl;
    cout << (a == b) << endl;

    cout << "\nLogical Operators\n";
    cout << ((a > b) && (b > 0)) << endl;
    cout << ((a < b) || (b > 0)) << endl;
    cout << !(a == b) << endl;

    // if else
    cout << "\n--- if else ---\n";

    int marks = 85;

    if(marks >= 90)
        cout << "Grade A+\n";
    else if(marks >= 75)
        cout << "Grade A\n";
    else if(marks >= 50)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    // switch
    cout << "\n--- Switch ---\n";

    int choice = 2;

    switch(choice)
    {
        case 1:
            cout << "Monday\n";
            break;

        case 2:
            cout << "Tuesday\n";
            break;

        case 3:
            cout << "Wednesday\n";
            break;

        default:
            cout << "Invalid Choice\n";
    }

    // for loop
    cout << "\n--- For Loop ---\n";

    for(int i = 1; i <= 5; i++)
        cout << i << " ";

    // while loop
    cout << "\n\n--- While Loop ---\n";

    int i = 1;

    while(i <= 5)
    {
        cout << i << " ";
        i++;
    }

    // do while
    cout << "\n\n--- Do While Loop ---\n";

    int j = 1;

    do
    {
        cout << j << " ";
        j++;
    }
    while(j <= 5);

    // break
    cout << "\n\n--- Break ---\n";

    for(int k = 1; k <= 10; k++)
    {
        if(k == 6)
            break;

        cout << k << " ";
    }

    // continue
    cout << "\n\n--- Continue ---\n";

    for(int k = 1; k <= 10; k++)
    {
        if(k == 6)
            continue;

        cout << k << " ";
    }

    // goto
    cout << "\n\n--- Goto ---\n";

    int x = 1;

start:

    cout << x << " ";
    x++;

    if(x <= 5)
        goto start;

    // Pointer
    cout << "\n\n--- Pointer ---\n";

    int num = 50;

    int *ptr = &num;

    cout << "Value = " << num << endl;
    cout << "Address = " << ptr << endl;
    cout << "Pointer Value = " << *ptr << endl;

    // Functions
    cout << "\n--- Functions ---\n";

    greet();

    displaySum(10,20);

    cout << "Returned Number = " << getNumber() << endl;

    cout << "Multiplication = " << multiply(5,6) << endl;

    // Recursion
    cout << "\n--- Recursion ---\n";

    cout << "Factorial of 5 = " << factorial(5) << endl;

    // Structure
    cout << "\n--- Structure ---\n";

    Student s;

    s.id = 101;
    s.name = "Dinesh";

    cout << "ID = " << s.id << endl;
    cout << "Name = " << s.name << endl;

    // Union
    cout << "\n--- Union ---\n";

    Data d;

    d.i = 100;
    cout << "Integer = " << d.i << endl;

    d.f = 12.5;
    cout << "Float = " << d.f << endl;

    d.ch = 'A';
    cout << "Character = " << d.ch << endl;

    cout << "\n========== Program Completed ==========\n";

    return 0;
}
