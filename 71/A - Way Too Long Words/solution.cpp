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
    while(n--){
        cin>>s;
        if(s.size() >10){
            cout<<s[0]<<s.size()-2<<s[s.size()-1]<<endl;
        }
        else
            cout<<s<<endl;
        }  
}