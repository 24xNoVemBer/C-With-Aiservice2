#include <bits/stdc++.h>

using namespace std;

int main(){
    while (1>0){
        int k;
        double a,b;
        cin >> k;
        cin >> a >> b;
        if (k==0){
            cout << "Thoat chuong trinh";
            break;
        }
        if (k==1){
            cout << a+b <<'\n';
        }
        if (k==2){
            cout <<a-b<<'\n';
        }
        if (k==3){
            cout << a*b<<'\n';
        }
        if (k==4){
            cout << a/b<<'\n';
        }
    }
}
