#include <bits/stdc++.h>

using namespace std;

int sum_digit(string k){
    int sum = 0;
    for (int i=0;i<k.length();i++)
        sum+=int(k[i])-48;
    return sum;
}

bool check(string k){
    for (int i=1;i<k.length();i++){
        if (abs(k[i]-k[i-1])!=2)
            return false;
    }
    return true;
}

int main(){
    int testcase;
    cin >> testcase;
    while (testcase--){
        string s;
        cin >> s;
        if (check(s) && sum_digit(s)%10 == 0)
            cout << "YES\n" ;
        else
            cout << "NO\n";
    }
    return 0;
}
