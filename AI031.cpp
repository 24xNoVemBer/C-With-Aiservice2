#include <bits/stdc++.h>

using namespace std;

int main(){
    long long n;
    cin >> n;
    long long ln = n;
    for (int i=0;i<9;i++){
        cin >> n;
        ln = max(ln,n);
    }
    cout << ln;
    return 0;
}
