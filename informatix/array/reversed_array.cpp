#include <iostream>;
using namespace std;

int main (){
    int n, a, temp;
    cin >> n;
    int arr[n+1];
    for (int i = 0; i < n; i++){
        cin >> a;
        arr[i] = a;
    }

    for (int i = 0; i < n / 2; i++){
        temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }

    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
}