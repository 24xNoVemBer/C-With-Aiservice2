#include <bits/stdc++.h>
using namespace std;

int main() {
    int testcase;
    cin >> testcase;

    while (testcase--) {
        string s;
        cin >> s;

        bool kt = true;
        for (int i = 1; i < s.length(); i++) {
            if (abs(s[i] - s[i - 1]) != 1) {
                kt = false;
                break;
            }
        }

        if (kt) cout << "YES\n";
        else cout << "NO\n";
    }
}
