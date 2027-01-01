#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;cin>>n;
        vector<int>a;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        vector<int>b,c;
        int mx=*max_element(a.begin(),a.end());
        for(int x:a){
            if(x!=mx)
            b.push_back(x);
            else
            c.push_back(x);
        }
        if(b.size()==0) cout<<-1<<endl;
        else{
        cout<<b.size()<<" "<<c.size()<<endl;
        for(int x:b)
        cout<<x<<" ";
        cout<<endl;
        for(int x:c)
        cout<<x<<" ";
        cout<<endl;
        }
    }
 
    return 0;
}