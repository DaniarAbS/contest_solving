#include <iostream>;
using namespace std;

int main (){
    int n, k;
    cin >> n >> k;
    int a, b, c;
    a = n;
    b = k;
    c = n - k;

    if (a != 0) {
        for (int i = n - 1; i > 1; i--){
        a *= i;
        }
    } else {
        a = 1;
    }

    if (b != 0) {
        for (int i = k - 1; i > 1; i--){
            b *= i;
        }
    } else {
        b = 1;
    }
    
    if (c != 0) {
        for (int i = c - 1; i > 1; i--){
            c *= i;
        }
    } else {
        c = 1;
    }

    cout << (a / (b * c));
}