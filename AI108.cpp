#include <bits/stdc++.h>
using namespace std;

bool is_prime(int k){
    if (k<2)
        return false;
    if (k==2)
        return true;
    for (int i=2;i*i<=k;i++)
        if (k%i==0)
            return false;
    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    for (int i=0;i<n;i++){
        int x;
        cin >> x;
        if (is_prime(x)==true)
            cout << x << ' ';
    }

    return 0;
}
