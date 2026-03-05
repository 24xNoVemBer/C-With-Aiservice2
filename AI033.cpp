#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> a(10);
    for (int i = 0; i < 10; i++)
        cin >> a[i];

    map<int, int> cnt;
    for (int x : a)
        cnt[x]++;

    int ans = a[0];
    int max_freq = cnt[a[0]];

    for (int i = 1; i < 10; i++){
        if (cnt[a[i]] > max_freq){
            max_freq = cnt[a[i]];
            ans = a[i];
        }
    }

    cout << ans;
    return 0;
}
