#include <bits/stdc++.h>
using namespace std;

long long C(int n, int k) {
    if (k > n) return 0;
    if (k == 0 || k == n) return 1;

    if (k > n - k) k = n - k;

    long long result = 1;
    for (int i = 1; i <= k; i++) {
        result = result * (n - i + 1) / i;
    }
    return result;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    long long dem = 0;
    for (int i=1;i<=n;i++)
        if (i==1)
            cout << 0 << endl;
        else{
            cout << C(i*i,2) - 8*(dem+i-2) << endl;
            dem+=i-2;
        }
    return 0;
}
