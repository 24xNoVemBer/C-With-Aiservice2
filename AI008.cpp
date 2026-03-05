#include <bits/stdc++.h>

using namespace std;

int main(){
    int testcase;
    cin >> testcase;
    while (testcase--){
        int a,b;
        cin >> a >>b;
        cout << (a*b)/__gcd(a,b) << ' '<< __gcd(a,b) <<'\n';
    }
    return 0;

}
