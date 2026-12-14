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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    // 1. Store character frequencies in an unordered_map
    unordered_map<char, int> freq;
    for (char c : s) {
        freq[c]++;
    }

    // 2. Count how many characters have an odd frequency
    int odd_count = 0;
    for(const auto&entry:freq){
        char ch=entry.first;
        int count=entry.second;
        if(count%2!=0){
            odd_count++;
        }
    }

    // 3. Check the condition: we can fix at most k odd characters,
    // and we are allowed to leave at most 1 odd character for the middle.
    if (odd_count <= k + 1) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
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