#include <iostream>;
using namespace std;

int main () {
    int a, b;
    cin >> a >> b;

    while (true) {
        if (a % 2 == 0 && (a / 2) >= b) {
            a /= 2;
            cout << ":2 \n";
        } else {
            a -= 1;
            cout << "-1 \n";
        }

        if (a == b) {
            break;
            return 0;
        }
    }
}