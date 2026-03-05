#include <bits/stdc++.h>
using namespace std;

long long C(int n, int k) {
    if (k > n) return 0;
    if (k == 0 || k == n) return 1;
    if (k > n - k) k = n - k;

    long long res = 1;
    for (int i = 1; i <= k; i++)
        res = res * (n - i + 1) / i;

    return res;
}

int main() {
    int n, m;
    cin >> n >> m;

    cout << C(n - 1, m - 1);

    return 0;
}
