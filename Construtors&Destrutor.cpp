#include <iostream>

using namespace std;

class Room{
private:
    int length;
    int breadth;
public:
    Room(int l,int b){
        length = l;
        breadth = b;
    }
    int calc(){
        return length*breadth;
    }
    ~Room(){
        cout <<"Destructor";
    }
};

int main(){
    Room r1(10,15);

    cout <<r1.calc();
    return 0;
}

