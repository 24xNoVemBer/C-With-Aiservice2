#include <bits/stdc++.h>

using namespace std;

int main(){
    double a;
    cin >> a;
    if (a>=9){
        cout << "Xuat sac";
    }
    else{
        if (a>=8){
            cout << "Gioi";
        }
        else{
            if (a>=6.5){
                cout << "Kha";
            }
            else{
                if (a>=5){
                    cout << "Trung binh";
                }
                else{
                    cout << "Yeu";
                }
            }
        }
    }
    return 0;
}
