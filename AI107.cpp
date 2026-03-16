#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,k;
    cin >> n >> k;
    map<long long, long long> arr;
    for (int i=0;i<n;i++){
        long long a,b;
        cin >> a >> b;
        arr[a]+=b;
    }
    vector<pair<long long, long long>> s(arr.begin(),arr.end());
    long long ans = 0;
    long long sum = 0;
    int l=0;
    for (int i=0;i<s.size();i++){
        sum+=s[i].second;
        while (s[i].first - s[l].first >=k){
            sum-=s[l].second;
            l++;
        }
        ans = max(ans,sum);
    }
    cout << ans;
    return 0;
}
