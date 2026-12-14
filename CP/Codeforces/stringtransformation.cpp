#include <bits/stdc++.h>
using namespace std;

#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    char target = 'a';
    for (int i = 0; i < (int)s.size() && target <= 'z'; ++i) {
        if (s[i] <= target) {
            s[i] = target;
            ++target;
        }
    }

    if (target > 'z') {
        cout << s << endl;
    } else {
        cout << -1 << endl;
    }

    return 0;
}