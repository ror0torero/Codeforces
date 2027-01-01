#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
      int a,b,c;
      cin>>a>>b>>c;
        
      int d=(c+1)/2;
      a+=d;
      b+=c-d;
      if(a>b)cout<<"First";
      else if(a<b) cout<<"Second";
      else cout<<"Second";
        
      cout<<endl;
    }
 
    return 0;
}