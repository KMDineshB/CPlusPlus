#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
    vector<int> v={4,5,6,7};
    auto b=v.begin();
    while(b!=v.end()){
        cout << *b << endl;
        b++;
    }
    return 0;
}
