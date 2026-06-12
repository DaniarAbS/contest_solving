#include <iostream>;
using namespace std;

int main () {
    double a, b;
    cin >> a >> b;
    int i = 1;
    while (a < b) {
        a += a * 0.1;
        i += 1;
    }
    cout << i;
}