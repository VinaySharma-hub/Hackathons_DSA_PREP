#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    int initial_ones = 0;
    int cur = 0;
    int best_gain = -1e9; // Must stay negative if all elements are 1 (exact 1 move required)

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        if (x == 1) {
            initial_ones++;
        }

        int gain = (x == 0) ? 1 : -1;
        cur = max(gain, cur + gain);
        best_gain = max(best_gain, cur);
    }

    cout << (initial_ones + best_gain) << '\n';
    return 0;
}