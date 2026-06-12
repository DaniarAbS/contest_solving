#include <iostream>;
using namespace std;

int main () {
    int a;
    cin >> a;  
    int temp, fib1 = 0;
    int fib2 = 1;
    int i = 1;

    while (true) {
        temp = fib2;
        fib2 = fib2 + fib1;
        fib1 = temp;
        i += 1;

        if (fib2 == a) {
            cout << i;
            break;
            return 0;
        }

        if (fib2 > a) {
            cout << -1;
            break;
            return 0;
        }
    }
}