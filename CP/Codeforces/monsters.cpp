#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long k;
        cin >> n >> k;

        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);

        sort(idx.begin(), idx.end(), [&](int i, int j) {
            long long ri = (a[i] - 1) % k + 1;
            long long rj = (a[j] - 1) % k + 1;
            if (ri != rj) return ri > rj;
            return i < j;
        });

        for (int i = 0; i < n; ++i) {
            if (i > 0) cout << ' ';
            cout << (idx[i] + 1);
        }
        cout << '\n';
    }

    return 0;
}