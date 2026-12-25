#include <iostream>
using namespace std;

int main() {
    int a = 0;
    cin >> a;
    int b = 0;
    if (a < 0 || (a % 10 == 0 && a != 0)) {
        cout << "no" << endl;
        return 0;
    }
    while (b < a) {
        b = b * 10 + a % 10;
        a = a / 10;
    }
    cout << a << "   " << b << endl;
    if (b == a) {
        cout << "yes" << endl;
        return 0;
    } else {
        if (b / 10 == a)
            cout << "yes" << endl;
        else
            cout << "no" << endl;
        return 0;
    }

    return 0;
}