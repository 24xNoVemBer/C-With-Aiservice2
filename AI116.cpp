#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    int a[n+1][m+1];
    cin >> a[0][0];
    int maxn=a[0][0];
    int minn=a[0][0];
    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++){
            if (i!=0 or j!=0){
                cin >> a[i][j];
                minn=min(minn,a[i][j]);
                maxn=max(maxn,a[i][j]);
            }
        }
    cout << "Gia tri nho nhat : "<<minn << endl;
    cout << "Gia tri lon nhat : "<<maxn << endl;
    return 0;
}
