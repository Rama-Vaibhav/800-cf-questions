#include <iostream>
using namespace std;

int main() {
    unsigned long long n, m, a;
    cin >> n >> m >> a;

    unsigned long long tiles_n = (n + a - 1) / a;
    unsigned long long tiles_m = (m + a - 1) / a;

    cout << tiles_n * tiles_m << endl;
    return 0;
}
