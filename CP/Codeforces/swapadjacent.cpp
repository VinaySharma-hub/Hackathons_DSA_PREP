#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    string s;
    cin >> s;

    int max_so_far = 0;
    bool possible = true;

    for (int i = 0; i < n - 1; i++) {
        max_so_far = max(max_so_far, a[i]);
        
        // If we cannot swap a[i] and a[i+1]
        if (s[i] == '0') {
            // All elements in a[0...i] must be <= i + 1
            if (max_so_far > i + 1) {
                possible = false;
                break;
            }
        }
    }

    if (possible) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}