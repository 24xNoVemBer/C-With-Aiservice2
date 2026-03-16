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

bool check(int k){
    int temp = k;
    int sum = 0;

    while (temp > 0){
        sum += temp % 10;
        temp /= 10;
    }

    if (is_prime(k) && (sum % 5 == 0))
        return true;

    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int dem=0;
    for (int i=0;i<n;i++){
        if (check(i)==true){
            dem++;
            cout << i << ' ';
        }
    }
    cout << endl;
    cout << dem;
    return 0;
}

