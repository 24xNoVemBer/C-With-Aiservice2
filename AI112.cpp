#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> a;

    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        a.push_back(x);
    }

    while (a.size() > 0){
        auto it = find(a.begin() + 1, a.end(), k - a[0]);

        if (it != a.end()){
            cout << a[0] << ' ' << *it << endl;
            a.erase(it);
        }

        a.erase(a.begin());
    }

    return 0;
}
