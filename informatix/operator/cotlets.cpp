#include <iostream>;
using namespace std;

int main () {
    int k, m, n;
    cin >> k >> m >> n;

    if (n <= k) {
        cout << (m * 2);
    } else {
        cout << (m * (((2*n + k - 1) / k)));
    }
}