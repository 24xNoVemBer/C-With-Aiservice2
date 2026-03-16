#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    cout << s[s.length()-1];
    for (int i=1;i<s.length()-1;i++)
        cout << s[i];
    cout << s[0];


    return 0;
}
