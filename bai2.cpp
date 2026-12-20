#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll n;
    cin>>n;
    vector<ll>a(n);
    for (int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    ll res=0;
    for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            auto it=lower_bound(a.begin()+j+1,a.end(),a[i]+a[j]);
            res+=(it-(a.begin()+j+1));
        }
    }
    cout<<res;
    return 0;
}
