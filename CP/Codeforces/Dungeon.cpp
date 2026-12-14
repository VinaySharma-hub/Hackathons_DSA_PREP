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
    int m;
    cin>>m;
    vector<int>array1(n);
    vector<int>array2(m); 
    vector<int>array3(m);  
    for(int i=0;i<n;i++){
        cin>>array1[i];
    }
    for(int i=0;i<m;i++){
        cin>>array2[i];
    }
    for(int i=0;i<m;i++){
        cin>>array3[i];
    }

    int maxi1=0;
    int maxi2=0;
    for(int i=0;i<m;i++){
        maxi1=max(maxi1,array3[i]);
    }
    for(int i=0;i<n;i++){
        maxi2=max(maxi2,array1[i]);
    }
    int count1=0;
    int count2=0;
    for(int i =0;i<m;i++){
        if(maxi1>=array2[i]){
         count1++;
        }
        if(maxi2>=array2[i]){
            count2++;
        }
    }
    cout<<max(count1,count2)<<endl;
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