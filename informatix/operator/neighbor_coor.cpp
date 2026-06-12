#include <iostream>
using namespace std;

int main () {
    int m, n, x, y;
    cin >> n >> m >> x >> y;

    if (x > 1) {
        cout << x - 1 << " " << y << "\n";
    }

    if (x < n) {
        cout << x + 1 << " " << y << "\n";
    }

    if (y > 1) {
        cout << x << " " << y - 1 << "\n";
    }

    if (y < m) {
        cout << x << " " << y + 1 << "\n";
    }
}