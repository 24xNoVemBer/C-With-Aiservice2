#include <bits/stdc++.h>

using namespace std;

bool is_prime(int a){
    if (a<2)
        return false;
    if (a == 2){
        return false;
    }
    for (int i=2;i<=sqrt(a);i++)
        if (a%i==0)
            return false;
    return true;
}

int main(){
    int testcase;
    cin >> testcase;
    while (testcase--){
        long long n;
        cin >> n;
        if (is_prime(n))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
