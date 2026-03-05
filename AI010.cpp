#include <bits/stdc++.h>

using namespace std;

int main(){
    string s;
    getline(cin,s);
    int cs_4 = 0;
    int cs_7=0;
    for (int i=0;i<s.length();i++){
        if (s[i] == '4')
            cs_4++;
        if (s[i] == '7')
            cs_7++;
    }
    if (cs_4 == 4 || cs_7 == 7)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}
