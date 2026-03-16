#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int a[n+1];
    cin >> a[0];
    int max_n=a[0],min_n=a[0];
    for (int i=1;i<n;i++){
        int x;
        cin >> x;
        max_n = max(max_n,x);
        min_n = min(min_n,x);
    }
    cout << max_n << endl;
    cout << min_n << endl;
    return 0;
}
