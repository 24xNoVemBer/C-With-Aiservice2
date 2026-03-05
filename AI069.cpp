#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,k;
    cin >> n >> k;
    if (n%k==0)
        cout << n;
    else
        cout << k*((n/k)+1);
    return 0;
}
