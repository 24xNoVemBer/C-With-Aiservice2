#include <bits/stdc++.h>
using namespace std;

long long factorial(int k){
    long long tich = 1;
    for (int i=1;i<=k;i++)
        tich*=i;
    return tich;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    cout << factorial(n);


    return 0;
}
