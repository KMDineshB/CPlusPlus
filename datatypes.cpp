#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    bool iscoding = true;
    cout << "Boolean: " << iscoding << endl;

    char grade = 'A';
    cout << "Size of char: " << sizeof(grade) << " bytes" << endl;

    wchar_t wc = L'A';
    cout << "Size of wchar_t: " << sizeof(wc) << " bytes" << endl;

    float f = 3.3333f;
    double d = 3.333;

    cout << setprecision(13);
    cout << "Float : " << f << endl;
    cout << "Double: " << d << endl;

 //               signed & unsigned

    short a=65535;
    unsigned short aa=65535;
     cout << "Signed " << a << endl;
    cout << "Unsigned " << aa << endl;

    return 0;
}
