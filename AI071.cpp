#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    if (n<=0)
        cout << "INVALID";
    else
    if (n%400==0)
        cout << "YES";
    else
        if (n%100==0)
            cout << "NO";
        else
            if (n%4==0)
                cout << "YES";
            else
                cout << "NO";
    return 0;
}
