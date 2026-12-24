#include <bits/stdc++.h>
using namespace std;
 
#define REP(i,a,b) for (int i = a; i <= b; i++)
 
int main() {
    typedef long long LL;
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        int a[n];
        REP(i,0,n-1){
            cin>>a[i];
        }
        int mx=a[0],distn;
        REP(i,1,n-1){
            distn=a[i]-a[i-1];
            mx=max(distn,mx);
        }
        mx=max(mx,(x-a[n-1])*2);
        cout<<mx<<endl;
    }
 
}