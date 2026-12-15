#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define F first
#define S second

void solve() {
    int n;
    int k;
    cin >> n >> k;
    vector<int> array(n);
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }
    int mini = INT_MAX;
    int evens = 0;
    for (int i = 0; i < n; i++) {
        if (array[i] % 2 == 0) {
            evens++;
        }
        int bro = array[i] / k;
        int nigga = array[i] % k;
        if (nigga > 0) {
            bro += 1;
        }
        mini = min(bro * k - array[i], mini);
    }
    if (k == 4) {
        mini = min(mini, max(0, 2 - evens));
    }
    cout << mini << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}