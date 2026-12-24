#include <bits/stdc++.h>
using namespace std;
 
#define REP(i,a,b) for (int i = a; i <= b; i++)
 
int main() {
    typedef long long LL;
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    string s;
    int sum=0;
    while(n--){
       cin>>s;
       if(s[0]=='+') sum++;
       else if(s[0]=='-') sum--;
       else{
        if(s[1]=='+') sum++;
            else if(s[1]=='-') sum--;
       }
    }
    cout<<sum<<endl;
}