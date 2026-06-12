#include <iostream>;
using namespace std;

int main() {
    int n, m, k;
    cin >> n >> m >> k;

    cout << ((k < m * n) && (k % m == 0 || k % n == 0) ? "YES" : "NO");
}