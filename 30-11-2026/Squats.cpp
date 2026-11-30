#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    string s;
    cin >> n >> s;

    int cnt = 0;
    for (char c : s) {
        if (c == 'X') cnt++;
    }

    int target = n / 2;
    int changes = abs(cnt - target);

    if (cnt > target) {
        for (int i = 0; i < n && changes > 0; i++) {
            if (s[i] == 'X') {
                s[i] = 'x';
                changes--; }
        }
    }
    else {
        for (int i = 0; i < n && changes > 0; i++) {
            if (s[i] == 'x') {
                s[i] = 'X';
                changes--; }
        }
    }

    cout << abs(cnt - target) << endl;
    cout << s << endl;

    return 0;
}