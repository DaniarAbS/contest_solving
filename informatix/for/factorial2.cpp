#include <iostream>;
using namespace std;

int main () {
    int n, a;
    cin >> n;
    double total = 0;

    for (int i = n; i >= 1; i--){
        double fact = 1;
        for (int j = i; j >= 1; j--){
            fact *= j;
        }
        total += (1 / fact);
    }
    cout << (total + 1);
}