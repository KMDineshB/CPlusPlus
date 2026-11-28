#include <iostream>
using namespace std;
int sq(int);
int main(){
    cout << sq(10);
}
inline int sq(int a){
    return a*a;
}
