#include <iostream>;
using namespace std;

int main () {
    int a;
    cin >> a;  
    int temp, fib1 = 0;
    int fib2 = 1;

    for (int i = 1; i < a; i++){
        temp = fib2;
        fib2 = fib2 + fib1;
        fib1 = temp;
    }
    cout << fib2;
}