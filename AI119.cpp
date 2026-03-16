#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    getline(cin,s);
    int dem=0;
    for (int i=0;i<s.length();i++){
        if (s[i]>='a' && s[i]<='z')
            dem++;
    }
    cout << dem;

    return 0;
}
