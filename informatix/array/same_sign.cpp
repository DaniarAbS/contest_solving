#include <iostream>;
using namespace std;

int main (){
    int n, a;
    cin >> n;
    int arr[n+1];
    for (int i = 0; i < n; i++){
        cin >> a;
        arr[i] = a;
    }

    for (int i = 0; i < n-1; i++){
        if (arr[i] * arr[i+1] > 0) {
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
}