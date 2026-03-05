#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        long long min1 = 1e18, min2 = 1e18, min3 = 1e18;

        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;

            if (x < min1) {
                min3 = min2;
                min2 = min1;
                min1 = x;
            }
            else if (x < min2) {
                min3 = min2;
                min2 = x;
            }
            else if (x < min3) {
                min3 = x;
            }
        }

        cout << min1 + min2 + min3 << "\n";
    }

    return 0;
}
