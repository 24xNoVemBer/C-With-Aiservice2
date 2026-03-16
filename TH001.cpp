#include <bits/stdc++.h>
using namespace std;

long long factorial(int k){
    long long tich = 1;
    for (int i=1;i<=k;i++)
        tich*=i;
    return tich;
}

bool check(int x){
    string s = to_string(x);
    int sum = 0;
    for (int i=0;i<s.length();i++){
        int k = int(s[i])-48;
        sum+=factorial(k);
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
    if (check(n))
        cout << 1;
    else
        cout << 0;


    return 0;
}
