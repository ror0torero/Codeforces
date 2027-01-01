#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin>>n;
        vector<int>a(n);
        cin>>a[0];
        int mn=INT_MAX;
        for(int i=1;i<n;i++){
        cin>>a[i];
        mn=min(mn,a[i]-a[i-1]);
        }
        vector<int> b=a;
        sort(a.begin(),a.end());
        if(a!=b) cout<<0;
        else{
            mn/=2;
            mn++;
            cout<<mn;
        }
        cout<<endl;
    }
    return 0;
}