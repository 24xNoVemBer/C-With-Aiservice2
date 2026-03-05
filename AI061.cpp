#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x1,x2,y1,y2;
    cin >> x1 >> y1 >> x2 >> y2;
    cout <<fixed << setprecision(2) <<sqrt(abs(x1-x2)*abs(x1-x2) + abs(y1-y2)*abs(y1-y2));
    return 0;
}
