#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double a,b,c,r1,r2,im,rp;
    cout <<"enter the value of ";
    cin >> a >> b >> c;

    double disc=(b*b)-(4*b*c);
    if(disc >= 0){
        r1=(-b+sqrt(disc))/(2*a);
        r2=(-b-sqrt(disc))/(2*a);
        cout << r1 << " " << r2;
    }
    else{
            rp=-b/(2*a);
        im=sqrt(-disc)/(2*a);
    cout << "ri" << rp <<"+"<<im;
    }
    return 0;
}
