#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin>>t;
    while(t--){
        char x;
        int ans=0;
 
        for(int i=1;i<=10;i++){
            for(int j=1;j<=10;j++){
                cin>>x;
                if(x=='X'){
                    int a=i;
                    int b=11-i;
                    int c=j;
                    int d=11-j;
                    int s=min({a,b,c,d});
                    ans+=s;
                }
            }
        }
        cout<<ans<<"
";
    }
}