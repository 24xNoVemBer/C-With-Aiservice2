#include <bits/stdc++.h>

using namespace std;

long long combine(int n, int k){
    if (k==0)
        return 1;
    if (n==k)
        return 1;
    return combine(n-1,k-1) + combine(n-1,k);
}

int main(){
    int a,b;
    cin >> a >> b;
    cout << combine(a,b);
    return 0;
}
