#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        long long max1 = -1e18, max2 = -1e18, max3 = -1e18;
        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;

            if (x > max1) {
                max3 = max2;
                max2 = max1;
                max1 = x;
            }
            else if (x > max2) {
                max3 = max2;
                max2 = x;
            }
            else if (x > max3) {
                max3 = x;
            }
        }
        cout << max1 + max2 + max3 << endl;
    }
    return 0;
}
