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

    for (int i = 0; i < n-1; i+=2){
        temp = arr[i];
        arr[i] = arr[i+1];
        arr[i+1] = temp;
    }
    
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
}