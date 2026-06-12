#include <iostream>;
#include <cmath>;
using namespace std;

int main() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    if ((a == 0 && b == 0)) {
        cout << "INF";
    } else if ((b % a) == 0 && (b / a) != (d / c)) {
        cout << (-b / a);
    } else {    
        cout << "NO";
    }
}