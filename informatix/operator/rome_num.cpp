#include <iostream>;
using namespace std;

int main () {
    int x;
    cin >> x;

    while (x > 0) {
        if (x >= 90 && x <= 99) {
            cout << "XC";
            x -= 90;
        } else if (x >= 50 && x <= 89) {
            cout << "L";
            x -= 50;
        } else if (x >= 40 && x <= 49) {
            cout << "XL";
            x -= 40;
        } else if (x >= 10 && x <= 39) {
            cout << "X";
            x -= 10;
        } else if (x == 9) {
            cout << "IX";
            x -= 9;
        } else if (x >= 5 && x <= 8) {
            cout << "V";
            x -= 5;
        } else if (x == 4) {
            cout << "IV";
            x =- 4;
        } else if (x <= 3) {
            cout << "I";
            x -= 1;
        } else {
            cout << "C";
            x -= 100;
        }
    }
}