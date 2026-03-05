#include <bits/stdc++.h>

using namespace std;

int main(){
    int testcase;
    cin >> testcase;
    while (testcase--){
        long long n;
        cin >> n;
        if ((trunc(sqrt(n))*trunc(sqrt(n))) == n)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
