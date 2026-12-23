#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define problem ""


int main()
{
if (fopen(problem".INP","r")){
    freopen(problem".INP","r",stdin);
    freopen(problem".OUT","w",stdout);
}
    ll n,s;
    cin>>n>>s;
    vector<ll>w,v;
    vector<ll>ori,mt;
    vector<bool>vis(n+1,false);
    for (int i=0;i<n;i++){
        ll x,y,c;
        cin>>x>>y>>c;
        ll k=1;
        while (c>=k){
            w.push_back(k*x);
            v.push_back(k*y);
            ori.push_back(i);
            mt.push_back(k);
            c-=k;
            k<<=1;
        }
        if (c>0){
            ori.push_back(c);
            mt.push_back(c);
            w.push_back(c*x);
            v.push_back(c*y);
        }
    }
    vector<vector<ll>>dp(w.size()+1,vector<ll>(s+1,0));
    for (int i=1;i<=w.size();i++){
        for (int j=0;j<=s;j++){
            dp[i][j]=dp[i-1][j];
            if (j>=w[i-1])dp[i][j]=max(dp[i][j],dp[i-1][j-w[i-1]]+v[i-1]);
        }
    }
    cout<<dp[w.size()][s]<<"\n";
    vector<ll>ch(n,0);
    ll j=s;
    ll m=w.size();
    for (int i=m;i>=1;i--){
        if (j>=w[i-1]&&dp[i][j]==dp[i-1][j-w[i-1]]+v[i-1]){
            ch[ori[i-1]]+=mt[i-1];
            j-=w[i-1];
        }
    }
    for (int i=0;i<n;i++)cout<<ch[i]<<"\n";
    return 0;
}
