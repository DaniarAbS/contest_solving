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

    a = 0;
    for (int i = 1; i < n-1; i++){
        if (arr[i] > arr[i-1] && arr[i] > arr[i+1]) {
            a += 1;
        }
    }
    cout << a;
}