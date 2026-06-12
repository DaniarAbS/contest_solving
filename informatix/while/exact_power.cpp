#include <iostream>;
using namespace std;

int main () {
    int a;
    cin >> a;

    while (true) {
        if (a == 1) {
            cout << "YES";
            break;
            return 0;
        } else if (a % 2 != 0) {
            cout << "NO";
            break;
            return 0;
        }
        
        a /= 2;
    }
}