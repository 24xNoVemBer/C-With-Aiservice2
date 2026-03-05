#include <bits/stdc++.h>

using namespace std;

int main(){
    string s;
    getline(cin,s);
    int even,odd;
    even = 0;
    odd = 0;
    for (int i=0;i<s.length();i++){
        if (s[i]%2==0)
            even++;
        else
            odd++;
    }
    cout << even << ' '<< odd;
    return 0;
}
