#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int sum=0;
    for (int i=0;i<s.length();i++)
        sum+= int(s[i]) - 48;
    cout << sum;
    return 0;
}
