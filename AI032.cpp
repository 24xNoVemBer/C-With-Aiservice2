#include <bits/stdc++.h>

using namespace std;

int main(){
    int min_x;
    cin >> min_x;
    for (int i=0;i<9;i++){
        int n;
        cin >> n;
        min_x = min(min_x,n);
    }
    cout << min_x;
    return 0;
}
