#include <iostream>
#include <string>
using namespace std;

int main() {
    string str1 = "hello";
    string str2("hello");
    string str3 = "51";
    string str4(str2);
    string str5(6, 'D');

    cout << str5;

    //string compare
    if(str1 == str2){
        cout <<" Equal";
    }
    string s;
    getline(cin,s);
    cout << s;

    //string concatnate
    string s1=str1+str2;
    cout <<s1;
    string s2=s1+" "+str5;
    cout <<s2 ;
    return 0;
}
