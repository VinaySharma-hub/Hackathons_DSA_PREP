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
    cin>>n;
    cin>>k;
    string s;
    cin>>s;
    int white=0;
    for(int i=0;i<k;i++){
        if(s[i]=='W'){
        white++;
        }
    }
    int miniW = white;
    for (int j = k; j < n; j++) {
        if (s[j] == 'W') white++;
        if (s[j - k] == 'W') white--;
        miniW = min(miniW, white);
    }

    cout << miniW << '\n';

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