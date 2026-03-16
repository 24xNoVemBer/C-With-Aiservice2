#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    int a[n+1][m+1];
    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            cin >> a[i][j];
    int x,y;
    cin >> x >> y;
    for (int i=0;i<m;i++){
        int res = a[x][i];
        a[x][i]=a[y][i];
        a[y][i]=res;
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++)
            cout << a[i][j] <<' ';
        cout << endl;
    }
    return 0;
}
