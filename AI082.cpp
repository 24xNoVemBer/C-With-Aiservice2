#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int y,m,d;
    y=n/365;
    n%=365;
    m=n/12;
    n%=12;
    d=n;
    cout << y << ' ' << m << ' ' << d;
    return 0;
}
