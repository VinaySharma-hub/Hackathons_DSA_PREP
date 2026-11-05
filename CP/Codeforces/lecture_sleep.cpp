#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define endl '\n'
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define F first
#define S second

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    int k;
    cin>>m>>k;
    vector<int> a(m), b(m);
    for(int i=0;i<m;i++) cin>>a[i];
    for(int i=0;i<m;i++) cin>>b[i];
    int always=0;
    for(int i=0;i<m;i++){
    always+=a[i]*b[i];
    }
    int newsum=0;
    for(int i=0;i<k;i++){
        newsum+=a[i]*(1-b[i]);
    }
    int maxi=0;
    int i=0;
    int j=k-1   ;
    maxi=max(maxi,newsum);
    while(j<m-1){
        j=j+1;
        i=i+1;
        newsum-=a[i-1]*(1-b[i-1]);
        newsum+=a[j]*(1-b[j]);
        maxi=max(maxi,newsum);
    }
    cout<<(maxi+always)<<endl;
}