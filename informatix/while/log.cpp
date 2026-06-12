#include <iostream>;
using namespace std;

int main () {
    int a, pow_two, i;
    cin >> a;
    pow_two = 1;
    i = 1;

    if (a == 0 || a == 1) {
        cout << 0;
        return 0;
    } else if (a == 2){
        cout << 1;
        return 0;
    }

    while (true) {
        pow_two *= 2;
        i += 1;

        if (pow_two * 2 >= a) {
            break;
            return 0;
        }
    }
    cout << i;
}