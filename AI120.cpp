#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    getline(cin,s);
    for (char i:s){
        if (i>='A' && i<='Z')
            cout << char(tolower(i));
        else
            cout << i;
    }

    return 0;
}
