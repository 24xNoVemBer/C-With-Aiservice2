#include <bits/stdc++.h>
using namespace std;

bool nn(int k){
    if (k%400==0)
        return true;
    if (k%100==0)
        return false;
    if (k%4==0)
        return true;
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,n;
    cin >> t >> n;
        if (k==2){
            if (nn(n)==true)
                cout << 28;
            else
                cout << 29;
        }
        else
            if (k==4 || k==6 || k==9 || k==11)
                cout << 30;
            else
                if (k==1 || k==3 || k==5 || k==7 || k==8)
                    cout << 31;
                else
                    cout << "INVALID";
    return 0;
}
