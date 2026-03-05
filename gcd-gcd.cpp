#include <bits/stdc++.h>
using namespace std;

long long modString(string a, long long b) {
    long long res = 0;
    for (char c : a) {
        res = (res * 10 + (c - '0')) % b;
    }
    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--){
        long long a;
        string b;
        cin >> a >> b;
        long long k = modString(b,a);
        cout << __gcd(k,a) << endl;
    }
    return 0;
}
