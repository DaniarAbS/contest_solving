#include <iostream>;
using namespace std;

int main () {
    int a, b, c;
    cin >> a >> b >> c;
    bool isAeven, isBeven, isCeven;
    isAeven = (a % 2 == 0);
    isBeven = (b % 2 == 0);
    isCeven = (c % 2 == 0);
    int total = isAeven + isBeven + isCeven;

    cout << ((total >= 1 && total < 3) ? "YES" : "NO");
}