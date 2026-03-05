#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_case;
    cin >> test_case;
    cin.ignore();

    while (test_case--) {
        string s;
        cin >> s;

        long long min_s = -1;
        string str = "";

        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                str += s[i];
            }
            else {
                if (!str.empty()) {
                    long long num = stoll(str);
                    if (min_s == -1)
                        min_s = num;
                    else
                        min_s = min(min_s, num);
                    str = "";
                }
            }
        }
        if (!str.empty()) {
            long long num = stoll(str);
            if (min_s == -1)
                min_s = num;
            else
                min_s = min(min_s, num);
        }

        cout << min_s << "\n";
    }

    return 0;
}
