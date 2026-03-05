#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--){
        string s;
        cin >> s;
        bool check=true;
        for (int i=0;i<s.length();i++)
            if (s[i] != '0' && s[i]!= '1' && s[i]!='2'){
                check=false;
                break;
            }
        if (check==true)
            cout << "YES" <<'\n';
        else
            cout << "NO" << '\n';
    }
    return 0;
}
