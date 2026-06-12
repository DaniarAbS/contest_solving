#include <iostream>;
using namespace std;

int main () {
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    if (c - a >= 0 && d - b >= 0) {
        cout << (c - a) << " " << (d - b);
    } else if (c - a >= 1) {
        cout << (c - a - 1) << " " << (d + 100 - b);
    } else {
        cout << "Dont enough";
    }
}