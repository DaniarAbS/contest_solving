#include <iostream>;
#include <cmath>;
using namespace std;

int main () {
    int a;
    cin >> a;
    int f_digit, l_digit, second_digit;
    f_digit = a / 100;
    second_digit = a / 10 % 10;
    l_digit = a % 10;

    if (second_digit == 1) {
        cout << a << " bochek";
    } else if (l_digit == 1) {
        cout << a << " bochka";
    } else if (l_digit == 2 || l_digit == 3 || l_digit == 4) {
        cout << a << " bochki";
    } else {
        cout << a << " bochek";
    }
}