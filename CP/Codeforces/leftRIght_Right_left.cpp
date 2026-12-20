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
    cin>>n;
    vector<int>array(n);
    for(int i=0;i<n;i++){
        cin>>array[i];
    }
    int l;
    cin>>l;
    while(l--){
    int left;
    int right;
    cin>>left>>right;
    int templ=left;
    int tempr=right;
    for(int i=left;i<right-1;i++)
    {
    if(array[i]>array[i+1] && array[i+1]%2==0){
        int temp=array[i];
        array[i]=array[tempr];
        left=i;
    }
    }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}