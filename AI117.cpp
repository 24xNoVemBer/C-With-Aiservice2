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
        for (int j=0;j<m;j++){
            cin >> a[i][j];
        }
    for (int i=0;i<n;i++){
        int sum=0;
        for (int j=0;j<m;j++){
            sum+=a[i][j];
        }
        cout << "Tong hang " << i+1  <<" : "<< sum << endl;
    }
    for (int i=0;i<m;i++){
        int sum=0;
        for (int j=0;j<n;j++){
            sum+=a[j][i];
        }
        cout << "Tong cot " << i+1  <<" : "<< sum << endl;
    }
    return 0;
}

