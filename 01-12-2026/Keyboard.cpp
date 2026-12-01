#include <bits/stdc++.h>
using namespace std;

int main() {
    char d;
    string s;
    cin >> d >> s;

    string keyboard = "qwertyuiopasdfghjkl;zxcvbnm,./";

    for (char c : s) {
        int pos = keyboard.find(c);
        if (d == 'R') cout << keyboard[pos - 1];
        else cout << keyboard[pos + 1];
    }

    return 0;
}