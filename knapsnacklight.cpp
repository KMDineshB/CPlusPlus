#include <iostream>
using namespace std;

int knapsackLight(int v1, int w1, int v2, int w2, int maxW) {
    // If both items fit
    if (w1 + w2 <= maxW) {
        return v1 + v2;
    }

    // If only item 1 fits
    if (w1 <= maxW && w2 > maxW) {
        return v1;
    }

    // If only item 2 fits
    if (w2 <= maxW && w1 > maxW) {
        return v2;
    }

    // If both fit individually, take the more valuable one
    if (w1 <= maxW && w2 <= maxW) {
        return max(v1, v2);
    }

    // Neither fits
    return 0;
}

int main() {
    cout << knapsackLight(10, 5, 6, 4, 8) << endl;
    return 0;
}
