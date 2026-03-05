#include <bits/stdc++.h>
using namespace std;

void swapValue(int a, int b){
    int temp = a;
    a = b;
    b = temp;
}

void swapRef(int& a, int& b){
    int temp = a;
    a = b;
    b = temp;
}

int main(){
    int a, b;
    cin >> a >> b;

    cout << "Ban dau: a = " << a << ", b = " << b << '\n';

    swapValue(a, b);
    cout << "Sau swapValue: a = " << a << ", b = " << b << '\n';

    swapRef(a, b);
    cout << "Sau swapRef: a = " << a << ", b = " << b << '\n';

    return 0;
}
