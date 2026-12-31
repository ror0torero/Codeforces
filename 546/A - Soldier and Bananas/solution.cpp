#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
  
    int k,n,w;
    cin>>k>>n>>w;
 
    w=(w*(w+1))/2;
    w*=k;
    int borrow=w-n;
    cout<<(borrow>0? borrow:0);
 
}