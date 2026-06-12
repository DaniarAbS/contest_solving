#include <iostream>;
using namespace std;

int main () {
    int a, i;
    cin >> a;
    i = 2;

    while (true) {
        if (a % i == 0) {
            cout << i;
            break;
            return 0;
        }
        i += 1;

        if (i > a) {
            break;
            return 0;
        }
    }
}