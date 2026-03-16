#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    char s;
    cin >> s;
    if ((s>='0' && s<='9') || (s>='a' && s<='z') || (s>='A' && s<='Z'))
        cout << 1;
    else
        cout << 0;

    return 0;
}
