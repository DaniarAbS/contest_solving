#include <iostream>;
using namespace std;

int main () {
    int a;
    cin >> a;
    int one = 0;
    int five = 0;
    int ten = 0;
    int twenty = 0;
    int sixty = 0;

    while (a > 0){
        if (a >= 36) {
            sixty += 1;
            a -= 60;
        } else if (a >= 18) {
            twenty += 1;
            a -= 20;
        } else if (a >= 9) {
            ten += 1;
            a -= 10;
        } else if (a >= 5) {
            five += 1;
            a -= 5;
        } else {
            one += 1;
            a -= 1;
        }
    }
    cout << one << " " << five << " " << ten << " " << twenty << " " << sixty;
}