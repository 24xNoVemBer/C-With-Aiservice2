#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    float a,b,c,d;
    cin >> a >> b >> c >> d;
    float tb = a+b+2*c+3*d;
    tb/=7;
    cout << tb;
    if (tb>=8)
        cout << "GIOI";
    else
        if (tb>=6.5)
            cout << "KHA";
        else
            if (tb>=5)
                cout << "TRUNG BINH";
            else
                cout << "YEU";

    return 0;
}
