#include <iostream>
using namespace std;

int main() {
    int k;
    cin >> k;

    if (k == 1) {
        cout << "YES";
    } else {
        cout << (((k + 4) % 4 == 0) ? "YES" : "NO");
    }
}