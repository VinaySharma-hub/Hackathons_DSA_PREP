#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long d;
    if (!(cin >> n >> d)) return 0;

    vector<long long> x(n);
    for (int i = 0; i < n; ++i) {
        cin >> x[i];
    }

    long long total_ways = 0;

    for (int i = 0; i < n - 2; ++i) {
        // Find the first element strictly greater than x[i] + d
        auto it = upper_bound(x.begin() + i, x.end(), x[i] + d);
        
        // Index of the element just before 'it' is the furthest valid point
        long long furthest_idx = distance(x.begin(), it) - 1;
        
        // Number of valid points strictly to the right of x[i]
        long long k = furthest_idx - i;

        if (k >= 2) {
            total_ways += (k * (k - 1)) / 2;
        }
    }

    cout << total_ways << "\n";

    return 0;
}