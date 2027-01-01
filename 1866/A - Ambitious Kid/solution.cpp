#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    int mn=INT_MAX;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==0) {mn=0;break;}
        else{
            x=abs(x);
            mn=min(mn,x);
        }
    }
    if(mn==0) cout<<0;
    else{
        cout<<abs(mn-0);
    }
    cout<<"
";
}