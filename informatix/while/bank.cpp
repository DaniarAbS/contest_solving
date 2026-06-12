#include <iostream>;
using namespace std;

int main () {
    double p, x;
    int y;
    cin >> x >> p >> y;
    int i = 1;

    if (p <= 0 || x <= 0 || y <= 0) {
        return 0;
    }

    while (true) {
        x += x * (p * 0.01);

        if (x >= y) {
            cout << i;
            break;
            return 0;
        }
        i += 1;
    }
}