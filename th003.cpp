#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int sum = 0;
    for (int i=0;i<s.length();i++){
        int k = int(s[i]) - 48;
        sum+=k;
    }
    cout << sum;
    return 0;
}
