#include <bits/stdc++.h>
using namespace std;


bool check(int x){
    string s = to_string(x);
    int sum = 0;
    for (int i=0;i<s.length();i++){
        int k = int(s[i])-48;
        sum+=k*k*k;
    }
    if (sum==x)
        return true;
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    cout << check(n);
    return 0;
}
