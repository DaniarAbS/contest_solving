#include <iostream>;
using namespace std;

int main (){
    int n;
    cin >> n;
    double diviser;
    diviser = -1;
    double total = 0;

    for (int i = 0; i <= n; i++){
        diviser *= -1;
        total += (diviser / ((2 * i) + 1));
    }

    cout << (4 * total);
}