#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {

    // Integer vector
    vector<int> numbers = {10, 20, 30, 40};

    // String vector
    vector<string> names = {"Dinesh", "Ajith", "Chandra"};

    // Print integer vector
    cout << "Numbers: ";
    for (auto x : numbers) {
        cout << x << " ";
    }

    cout << endl;

    // Print string vector
    cout << "Names: ";
    for (auto name : names) {
        cout << name << " ";
    }

    return 0;
}
