#include <iostream>
template <typename T>
T my_max(T a, T b);

int main() {
    // Added spaces/newlines for readable output
    std::cout << my_max(2.3, 4.5) << "\n";
    std::cout << my_max(7, 89) << "\n";
    std::cout << my_max('z', 'a') << "\n";
    return 0;
}

// Template definition
template <typename T>
T my_max(T a, T b) {
    T maxi = a;
    if (b > maxi) {
        maxi = b;
    }
    return maxi;
}
