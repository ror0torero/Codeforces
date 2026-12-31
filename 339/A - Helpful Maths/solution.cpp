#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin>>s;
    vector<char> a;
    for(char&c :s){
        if(c!='+')
        a.push_back(c);
    }
    sort(a.begin(),a.end());
    for(int i=0;i<a.size();i++){
        cout<<a[i];
        if(i!=a.size()-1) cout<<'+';
    }
}