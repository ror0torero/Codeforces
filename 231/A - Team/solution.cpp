#include <bits/stdc++.h>
using namespace std;
 
#define REP(i,a,b) for (int i = a; i <= b; i++)
 
int main() {
    typedef long long LL;
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int res=0,a,b,c;
    while(n--){
        cin>>a>>b>>c;
        if(a+b+c>=2) res++;
    }
    cout<<res<<endl;
}