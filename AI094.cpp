#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int dem=0;
    for (int i=0;i<s.length();i++)
        if (s[i]=='2' || s[i]=='3' || s[i]=='5' || s[i]=='7')
            dem++;
    cout << dem;
    return 0;
}
