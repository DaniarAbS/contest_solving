#include <iostream>;
#include <cmath>;
using namespace std;

int main () {
    int a, b, c;
    cin >> a >> b >> c;
    int big, s1, s2;
    big = max(c, max(a, b));

    if(big == a) {
        s1 = b;
        s2 = c;
    } else if (big == b) {
        s1 = a;
        s2 = c;
    } else {
        s1 = a;
        s2 = b;
    }

    if ((a + b > c) && (a + c > b) && (c + b > a)) {
        if ((big * big) == (s1 * s1 + s2 * s2)) {
            cout << "right";
        } else if ((big * big) > (s1 * s1 + s2 * s2)) {
            cout << "obtuse";
        } else {
            cout << "acute";
        }
    } else {
        cout << "impossible";
    }
}