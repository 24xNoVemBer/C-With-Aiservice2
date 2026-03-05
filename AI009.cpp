#include <bits/stdc++.h>

using namespace std;

bool is_prime(long long a){
    if (a < 2) return false;
    for (long long i = 2; i * i <= a; i++)
        if (a % i == 0)
            return false;
    return true;
}

long long max_prime(long long a){
    long long ans = -1;
    for (long long i = 2; i * i <= a; i++){
        if (a % i == 0){
            if (is_prime(i)) ans = max(ans, i);
            if (is_prime(a / i)) ans = max(ans, a / i);
        }
    }
    if (ans == -1) return a;
    return ans;
}


int main(){
    int testcase;
    cin >> testcase;
    while (testcase--){
        long long n;
        cin >> n;
        cout << max_prime(n) << '\n';
    }
    return 0;
}
