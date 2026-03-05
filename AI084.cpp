#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b,c;
    cin >> a >> b >> c;
    if (a/b==c || c/a==b || b/c==a)
        cout << '/';
    else
        cout << "NOSOL";

    return 0;
}
