#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int steps=d-b;
        int x=a+steps;
        if(x<c || steps<0) cout<<-1;
        else{
            while(x>c){
            x--;
            steps++;
            }
            cout<<steps;
        }
        cout<<endl;
    }
}