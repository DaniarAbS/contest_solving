#include <iostream>;
using namespace std;

int main () {
    double n;
    cin >> n;
    double op;
    double total = 0;

    for (double i = 1; i <= n; i++){
        op = (1 / (i * i));
        total += op;
    };

    cout << total;
}
