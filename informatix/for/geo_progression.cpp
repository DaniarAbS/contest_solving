#include <iostream>;
using namespace std;

int main (){
    double a;
    int n;
    cin >> a >> n;
    double an = 1;
    double total = 0;

    if (a == 0) {
        cout << total;
        return 0;
    }

    for (int i = 0; i <= n; i++){
        total += an;
        an *= a;
    }

    cout << total;
}