#include <bits/stdc++.h>
using namespace std;

bool check(int k){
    int sum = 0;
    for (int i=1;i<=k/2;i++){
        if (k%i==0)
            sum+=i;
    }
    if (sum==k)
        return true;
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    for (int i=1;i<n;i++){
        if (check(i))
            cout << i << ' ';
    }


    return 0;
}
