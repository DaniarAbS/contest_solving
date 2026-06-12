#include <iostream>;
using namespace std;

int main () {
    int n;
    cin >> n;
    int two = 1;
    if (n == 0) {
        cout << 1;
        return 0;
    }

    for (int i = 0; i < n; i++){
        two *= 2;
    }
    cout << two;
}