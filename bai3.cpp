#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll k;
    cin>>k;
    string s;
    cin>>s;
    for (int i=k+1;i<s.length();i++)cout<<s[i];
    for (int i=0;i<k+1;i++)cout<<s[i];
    return 0;
}
