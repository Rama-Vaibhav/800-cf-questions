#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[n], b[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i] >> b[i];
    }

    int current = 0;
    int maxi = 0;

    for (int i = 0; i < n; i++)
    {
        current = current - a[i] + b[i];
        maxi = max(maxi, current);
    }

    cout << maxi << endl;
    return 0;
}
