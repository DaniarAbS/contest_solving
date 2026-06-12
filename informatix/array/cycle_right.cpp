#include <iostream>;
using namespace std;

int main (){
    int n, a, temp1, temp2;
    cin >> n;
    int arr[n+1];
    for (int i = 0; i < n; i++){
        cin >> a;
        arr[i] = a;
    }

    temp1 = arr[n-1];
    for (int i = 0; i < n; i++){
        temp2 = arr[i];
        arr[i] = temp1;
        temp1 = temp2;
    }
    
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
}