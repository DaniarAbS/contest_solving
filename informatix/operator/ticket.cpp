#include <iostream>;
using namespace std;

int main () {
    int a;
    cin >> a;
    int one = 0;
    int ten = 0;
    int sixty = 0;

    while (a > 0){
        if (a >= 35) {
            sixty += 1;
            a -= 60;
        } else if (a > 8) {
            ten += 1;
            a -= 10;
        } else {
            one += 1;
            a -= 1;
        }
    }
    cout << one << " " << ten << " " << sixty;
}