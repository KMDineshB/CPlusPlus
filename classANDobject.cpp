#include <iostream>

using namespace std;
 class Room{
public :
    int length;
    int breadth;
    int calArea(){
        return length*breadth;
    }
 };
 int main(){
    Room room1;
    room1.length=10;
    room1.breadth=20;
    cout << room1.calArea();
    return 0;
 }
