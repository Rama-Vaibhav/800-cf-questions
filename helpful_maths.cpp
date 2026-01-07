#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    vector<int> cnt(4, 0);

    for (char c : s) {
        if (isdigit(c)) {
            cnt[c - '0']++;
        }
    }

    string ans = "";
    for (int d = 1; d <= 3; d++) {
        while (cnt[d]--) {
            if (!ans.empty()) ans += "+";
            ans += char('0' + d);
        }
    }

    cout << ans << endl;
    return 0;
}
