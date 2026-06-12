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

    a = arr[0];
    for (int i = 1; i < n; i++){
        if (arr[i] > a) {
            a = arr[i];
        }
    }
    cout << a;
}