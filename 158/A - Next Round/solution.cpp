#include <bits/stdc++.h>
using namespace std;
 
#define REP(i,a,b) for (int i = a; i <= b; i++)
 
int main() {
    typedef long long LL;
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin>>n>>k;
    int s,res=0,l=k;
    while(k--){
        cin>>s;
        if(s>0) res++;
    }
    int a;
    REP(i,1,n-l){
        cin>>a;
        if(a==s && a>0) res++;
        else break;
    }
    cout<<res<<endl;
}