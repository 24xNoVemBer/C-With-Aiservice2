#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    map<int,int> a;
    int maxn=0;
    for (int i=0;i<n;i++){
        int x;
        maxn=max(maxn,x);
        cin >> x;
        a[x]++;
    }
    for (int i=0;i<=maxn;i++){
        if (a[i]>0)
            cout << i << " xuat hien " << a[i] <<" lan" << endl;
    }

    return 0;
}
