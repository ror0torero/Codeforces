#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
     int n;cin>>n;
     int o=0;
     for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x%2==1) o++;
     }
    cout<<(o%2==0? "YES":"NO")<<"
";
    }
 
    return 0;
}