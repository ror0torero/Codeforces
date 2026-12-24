#include <bits/stdc++.h>
using namespace std;
 
#define REP(i,a,b) for (int i = a; i <= b; i++)
 
int main() {
    typedef long long LL;
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int r=1,c=1;
    int s=25;
    int i;
    while(s--){
        cin>>i;
        if(i==1) break;
        c++;
        if(c==6){r++; c=1;}
    }
    int res= abs(c-3) +abs(r-3);
    cout<<res;
 
}