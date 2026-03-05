#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int sum_chan=0,sum_le=0;
    for (int i=0;i<s.length();i++)
        if ((int)s[i] %2==0)
            sum_chan+= 1;
        else
            sum_le += 1;
    cout << sum_chan << ' ' << sum_le;
    return 0;
}

