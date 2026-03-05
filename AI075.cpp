#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    char s;
    cin >> s;
    if (s>='A' & s<='Z') || (s>='a' & s<='z')
        cout << "YES";
    else
        cout << "NO";
    return 0;
}
