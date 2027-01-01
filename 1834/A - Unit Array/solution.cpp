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
       int neg=0,pos=0,sum=0;
       for(int i=0;i<n;i++){
        int x;
        cin>>x;
        sum+=x;
        if(x==1) pos++;
        else neg++;
       }
       if(sum>=0 && neg%2==0)cout<<0;
       else if(sum>0 && neg%2==1){
            cout<<1;
       }
       else if(sum<0 &&neg%2==0){
            sum*=-1;
            sum=(sum+1)/2;
            if(sum%2==0) cout<<sum;
            else cout<<sum+1;
       }
       else{
        sum*=-1;
        sum=(sum+1)/2;
        if(sum%2==1) cout<<sum;
        else cout<<sum+1;
       }
       
       cout<<endl;
    }
}