#include <iostream>;
using namespace std;

int main (){
    int n;
    cin >> n;
    int an = 1;
    int total = 0;

    for (int i = 0; i <= n; i++){
        total += an;
        an *= 2;
    }

    cout << total;
}