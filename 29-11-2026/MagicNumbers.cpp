#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int i = 0;
    while (i < s.size()) {
        if (s[i] == '1') {
            i++;
            if (i < s.size() && s[i] == '4') {
                i++;
                if (i < s.size() && s[i] == '4') {
                    i++; }
            }
        }
        else {
            cout << "NO" << endl;
            return 0; }
    }

    cout << "YES" << endl;
    return 0;
}