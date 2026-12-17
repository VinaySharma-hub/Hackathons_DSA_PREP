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
    int a, b;
    cin >> a >> b;

    int sum = 0;
    int stubs = 0;

    while (a > 0) {
        sum += a;
        stubs += a;
        a = stubs / b;
        stubs %= b;
    }

    cout << sum << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  
        solve();
  
    return 0;
}