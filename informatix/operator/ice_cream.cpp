#include <iostream>;
using namespace std;

int main () {
    int k;
    cin >> k;

    if (k <= 2 || k == 4 || k == 7) {
        cout << "NO";
    } else {
        cout << "YES";
    }
}