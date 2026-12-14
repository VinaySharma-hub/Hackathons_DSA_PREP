#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

// Returns minimum cost to buy `k` items at factor `k`, or -1 if over budget S.
int min_cost_for_k(const vector<int>& a, int k, int S) {
    int n = static_cast<int>(a.size());
    if (k == 0) return 0;

    vector<int> costs(n);
    for (int i = 0; i < n; i++) {
        // 1-based item index is (i + 1)
        costs[i] = a[i] + (i + 1) * k;
    }

    sort(costs.begin(), costs.end());

    int total = 0;
    for (int i = 0; i < k; i++) {
        total += costs[i];
        if (total > S) return -1;
    }
    return total;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, S;
    if (!(cin >> n >> S)) return 0;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int lo = 0, hi = n;
    int best_k = 0, best_cost = 0;

    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        int cost = min_cost_for_k(a, mid, S);
        if (cost != -1) {
            best_k = mid;
            best_cost = cost;
            lo = mid + 1; // Try to buy more items
        } else {
            hi = mid - 1;
        }
    }

    cout << best_k << " " << best_cost << endl;
    return 0;
}