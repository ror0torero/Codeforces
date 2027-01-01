#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
       int x,k;
       cin>>x>>k;
 
       if(x%k!=0) cout<<1<<endl<<x;
       else{
        cout<<2<<endl<<x+1<<" "<<-1;
       }
       cout<<endl;
    }
}