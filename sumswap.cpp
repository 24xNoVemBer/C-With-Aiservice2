#include <bits/stdc++.h>
using namespace std;

string add(string s1, string s2) {
    string s = "";
    int nho = 0;

    for (int i = s1.size()-1, j = s2.size()-1;
         i >= 0 || j >= 0 || nho;
         i--, j--) {

        if (i >= 0) nho += s1[i] - '0';
        if (j >= 0) nho += s2[j] - '0';

        s += char(nho % 10 + '0');
        nho /= 10;
    }

    reverse(s.begin(), s.end());
    return s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int p, q;
        cin >> p >> q;

        string s1, s2;
        cin >> s1 >> s2;

        char a = p + '0';
        char b = q + '0';

        char mn = min(a, b);
        char mx = max(a, b);

        string s1_min = s1, s2_min = s2;
        string s1_max = s1, s2_max = s2;
        for (char &c : s1_min)
            if (c == a || c == b) c = mn;
        for (char &c : s2_min)
            if (c == a || c == b) c = mn;
        for (char &c : s1_max)
            if (c == a || c == b) c = mx;
        for (char &c : s2_max)
            if (c == a || c == b) c = mx;
        string min_sum = add(s1_min, s2_min);
        string max_sum = add(s1_max, s2_max);

        cout << min_sum << " " << max_sum << "\n";
    }
}
