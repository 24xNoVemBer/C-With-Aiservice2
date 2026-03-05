#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    double sum=0;
    for (int i=1;i<=n;i++)
        sum+= 1.0/(2*i);
    cout << fixed << setprecision(2) << sum;
    return 0;
}
