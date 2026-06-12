#include <iostream>;
using namespace std;

int main () {
    int n, a;
    cin >> n;
    int arr[n+5];
    for (int i = 0; i < n; i++){
        cin >> a;
        arr[i] = a;
    }
    
    for (int i = 0; i < n; i += 2) {
        cout << arr[i] << " ";
    }
}