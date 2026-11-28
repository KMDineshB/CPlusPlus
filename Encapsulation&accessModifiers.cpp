#include <iostream>
using namespace std;
class Room{
    private:
        int length;
        int breadth;
    public:
        void setLengthAndbreadth(int l,int b){
            length=l;
            breadth=b;
        }
        int getlength(){
            return length;
        }
};
int main(){
    Room r1;
    r1.setLengthAndbreadth(10,20);
    cout << "Room length is " << r1.getlength();
}
