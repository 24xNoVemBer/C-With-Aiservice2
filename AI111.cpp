#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int a[n+1];
    for (int i=0;i<n;i++)
        cin >> a[i];
    bool check=true;
    for (int i = 0; i < n / 2; i++)
        if (a[i] != a[n - i - 1]){
             check = false;
             cout << "false";
             break;
        }
    if (check==true)
        cout << "true";
    return 0;
}
