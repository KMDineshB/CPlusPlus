#include <iostream>
using namespace std;
int main(){
    int interestrate=12;
    int &fdrate=interestrate;   // reference
    cout <<fdrate;
    //const
    const float pi=3.14;  // read only , must be initial
    cout << pi;
    return 0;
}
