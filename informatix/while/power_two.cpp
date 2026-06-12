#include <iostream>;
using namespace std;

int main () {
    int a;
    int i, pow_two = 1;
    cin >> a;

    cout << 1 << " ";

    while (true) {
        pow_two *= 2;

        if (pow_two > a) {
            break;
            return 0;
        }
        cout << pow_two << " ";
    }
}