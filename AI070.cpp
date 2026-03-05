#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    if (n%3==0 & n%5==0)
        cout << 1;
    else
        cout << 0;
    return 0;
}
