#include <iostream>;
using namespace std;

int main() {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2; 

    // cout << ((x1 - y1 == x2 - y2 || x1 - x2 == y2 - y1) ? "YES" : "NO");
    cout << ((abs(x1 - x2) == abs(y1 - y2)) ? "YES" : "NO");
}