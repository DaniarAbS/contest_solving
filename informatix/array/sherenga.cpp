#include <iostream>;
using namespace std;

int main (){
    int n, a, p;
    cin >> n;
    int arr[n+1];
    for (int i = 0; i < n; i++){
        cin >> a;
        arr[i] = a;
    }
    cin >> p;

    for (int i = 0; i < n; i++){
        if (p > arr[i]) {
            cout << (i + 1);
            return 0;
        }
    }
    cout << (n + 1);
}