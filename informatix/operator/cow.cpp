#include <iostream>;
#include <cmath>;
using namespace std;

int main () {
    int a;
    cin >> a;
    int f_digit, l_digit;
    f_digit = a / 10;
    l_digit = a % 10;

    if (f_digit == 1) {
        cout << a << " korov";
    } else if (l_digit == 1) {
        cout << a << " korova";
    } else if (l_digit == 2 || l_digit == 3 || l_digit == 4) {
        cout << a << " korovy";
    } else {
        cout << a << " korov";
    }
}