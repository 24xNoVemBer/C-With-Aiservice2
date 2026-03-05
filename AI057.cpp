#include <bits/stdc++.h>

using namespace std;

bool check(long long k){
    while (k>1)
        if (k%2==0)
            return false;
        else{
            k-=k%10;
            k/=10;
        }
    return true;
}

int main(){
    long long n;
    cin >> n;
    if (check(n))
        cout << 1;
    else
        cout << 0;
    return 0;
}
