#include <bit/stdc++.h>

using namespace std;

void addValue(int x){
    x+=10;
}

void addRef(int& x){
    x+=10;
}

int main(){
    int x;
    cin >> x;
    cout << "Ban dau: x = " << x <<'\n';
    addValue(x);
    cout << "Sau addValue: x = "<< x <<'\n';
    addRef(x);
    cout << "Sau addRef: x = " << x;
    return 0;
}
