#include <bits/stdc++.h>

using namespace std;

bool check(string k){
    for (int i=0;i<k.length();i++)
        if (k[i] > '2')
            return false;
    return true;
}

int main(){
    int testcase;
    cin >> testcase;
    while (testcase--){
        string s;
        cin >> s;
        if (check(s))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
