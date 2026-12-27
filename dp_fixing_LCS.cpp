//2次元DPと答えの一意に定まらない復元
//英小文字からなる2つの文字列 S、T が与えられる。S と T の両方に、連続していなくても良い部分列として含まれる文字列のうち、最長のものの長さと、その一例を改行区切りで出力せよ。
//制約: |S|, |T| ≤ 3000
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(void){
  string s,t;
  cin>>s>>t;
  ll n=s.size(),m=t.size();
  vector<vector<ll>> dp(n+1,vector<ll>(m+1,0));
  for(ll i=1;i<=n;i++){
    for(ll j=1;j<=m;j++){
      if(s[i-1]==t[j-1]){
        dp[i][j]=dp[i-1][j-1]+1;
      }else{
        dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
      }
    }
  }
  cout<<dp[n][m]<<endl;
  string ans="";
  ll i=n,j=m;
  while(i>0 && j>0){
    if(dp[i][j]==dp[i-1][j]){
      i--; //ここと
    }else if(dp[i][j]==dp[i][j-1]){
      j--; //ここはどっちに戻っても一意に定まらないけど復元はできるのでこの分岐でおっけい
    }else{
      ans+=s[i-1]; //t[j-1]でもいい
      i--;
      j--;
    }
  }
  reverse(ans.begin(),ans.end());
  cout<<ans<<endl;
  return 0;
}
