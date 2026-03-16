#include <bits/stdc++.h>
using namespace std;

bool check(int k){
    string l = to_string(k);
    for (int i = 0; i < l.length() / 2; i++)
        if (l[i] != l[l.length() - i - 1])
            return false;
    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int a[1005], b[1005];
    int dem = 0;

    for (int i = 0; i < n; i++){
        cin >> a[i];
        if (check(a[i])){
            b[dem] = a[i];
            dem++;
        }
    }

    cout << dem << endl;
    for (int i = 0; i < dem; i++)
        cout << b[i] << ' ';

    return 0;
}
