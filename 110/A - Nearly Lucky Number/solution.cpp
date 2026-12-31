#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long int n;
    cin>>n;
 
    int cnt=0;
    while(n){
        int a=n%10;
        if(a==4|| a==7)cnt++;
        n/=10;
    }
    if(cnt==4||cnt==7) cout<<"YES";
    else cout<<"NO";
}