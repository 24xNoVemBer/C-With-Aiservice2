#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_case;
    cin >> test_case;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    while (test_case--){
        string s;
        getline(cin, s);
        while (!s.empty() && s.front() == ' ')
            s.erase(0,1);
        while (!s.empty() && s.back() == ' ')
            s.pop_back();
        size_t pos;
        while ((pos = s.find("  ")) != string::npos)
            s.erase(pos,1);
        for (char &c : s)
            c = tolower((unsigned char)c);
        for (int i = 0; i < s.length(); i++)
            if (i == 0 || s[i-1] == ' ')
                cout << (char)toupper(s[i]);
            else
                cout << s[i];
        cout << "\n";
    }

    return 0;
}
