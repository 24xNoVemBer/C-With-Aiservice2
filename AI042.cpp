#include <bits/stdc++.h>

using namespace std;

bool is_prime(int x){
    if (x < 2)
        return false;
    if (x == 2)
        return true;
    for (int i=2;i<=sqrt(x);i++)
        if (x%i==0)
            return false;
    return true;
}

int main(){
    int a,b;
    cin >> a >> b;
    for (int i=a;i<=b;i++)
        if (is_prime(i))
            cout << i << '\n';
    return 0;
}
