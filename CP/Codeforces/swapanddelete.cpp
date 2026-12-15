#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = (int)s.size();
        int cnt0 = 0, cnt1 = 0;
        for (char c : s) {
            if (c == '0') cnt0++;
            else cnt1++;
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0') {
                if (cnt1 > 0) cnt1--;
                else {
                    ans = n - i;
                    break;
                }
            } else {
                if (cnt0 > 0) cnt0--;
                else {
                    ans = n - i;
                    break;
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}