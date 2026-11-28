#include <iostream>
#include <string>
#include <cctype>

using namespace std;
bool isStrongPassword(string);
int main(){
    string password;
    getline(cin,password);
    if(isStrongPassword(password)){
        cout << "Strong Password";
    }
    else{
        cout << "Not a Strong Password";
    }
}

bool isStrongPassword(string s){
    bool uppercasee=false;
    bool lowercasee=false;
    bool splchar=false;
    bool numbers=false;
    for(auto c:s){
        if(isupper(c)){
            uppercasee=true;
        }
        if(islower(c)){
            lowercasee=true;
        }
        if(ispunct(c)){
            splchar=true;
        }
        if(isdigit(c)){
            numbers=true;
        }
    }
        if(numbers && lowercasee && uppercasee && splchar && s.size()>=8){
            return true;
        }
    return false;
}
