#include<bits/stdc++.h>
using namespace std;
using ll=long long;
//N 個の石が一列に並び、石 i の高さは h_i。最初は石 1 にいる。石 i からは、石 i+1 か石 i+2 に飛べる。
//石i から石 j に飛ぶコストは |h_i − h_j|。石 N までの、合計コストの最小値を求めよ。
//制約: 2 ≤ N ≤ 10^5、1 ≤ h_i ≤ 10^4
const ll INF=1e18;
ll n;
vector<ll> h,record;
ll DFS(ll i){ //メモ化DFS
  if(i==n-1){
    return 0;
  }
  if(record[i]!=-1){
    return record[i];
  }
  ll ret=INF;
  if(i+1<n){
    ret=min(ret,abs(h[i]-h[i+1])+DFS(i+1));
  }
  if(i+2<n){
    ret=min(ret,abs(h[i]-h[i+2])+DFS(i+2));
  }
  return record[i]=ret;
}
int main(void){
  cin>>n;
  h.resize(n);
  record.resize(n);
  for(ll i=0;i<n;i++){
    cin>>h[i];
    record[i]=-1;
  }
  cout<<DFS(0)<<endl;
  return 0;
}

//以下はDPで解いた場合
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll INF=1e18;
int main(void){
  ll n;
  cin>>n;
  vector<ll> h(n);
  for(ll i=0;i<n;i++){
    cin>>h[i];
  }
  vector<ll> dp(n,INF);
  dp[0]=0;
  for(ll i=0;i<n;i++){
    if(i+1<n){
      dp[i+1]=min(dp[i+1],dp[i]+abs(h[i]-h[i+1]));
    }
    if(i+2<n){
      dp[i+2]=min(dp[i+2],dp[i]+abs(h[i]-h[i+2]));
    }
  }
  cout<<dp[n-1]<<endl;
  return 0;
}
