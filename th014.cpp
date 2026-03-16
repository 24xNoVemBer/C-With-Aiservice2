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
    int dem=0;
    for (int i=9;i<n;i+=10){
        if (is_prime(i)){
            cout << i << ' ' ;
            dem++;
        }
    }
    cout << endl;
    cout << dem;


    return 0;
}
