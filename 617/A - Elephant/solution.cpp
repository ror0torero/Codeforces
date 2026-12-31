#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
  
    int n;
    cin>>n;
 
    int b=n/5;
    if(n%5!=0) b++;
    cout<<b;
 
}