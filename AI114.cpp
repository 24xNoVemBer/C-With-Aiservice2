#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    map<int,int> a;
    for (int i=0;i<n;i++){
        int x;
        cin >> x;
        if (a[x]==0){
            a[x]++;
            cout << x << ' ';
        }
    }


    return 0;
}
