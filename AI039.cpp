#include <bits/stdc++.h>
using namespace std;

string tcs(string s){
    long long k = 1;
    for (char c : s)
        k *= (c - '0');
    return to_string(k);
}

int do_ben(string s){
    if (s.length() == 1)
        return 0;
    return do_ben(tcs(s)) + 1;
}

int main(){
    string s;
    cin >> s;
    cout << do_ben(s);
    return 0;
}
