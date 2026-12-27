//dijkstra ~= 辺に重みがある場合のBFS
//N 頂点 M 辺の、重み付き無向グラフが与えられる。各辺 (a, b, w) は、頂点 a と b を、重み w（w ≥ 1）で結ぶ。頂点 1 から各頂点への最短距離を出力せよ。たどり着けない頂点は -1。
制約: N ≤ 10^5、M ≤ 2×10^5、w ≤ 10^9
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using P=pair<ll,ll>;
const ll INF=1e18;
int main(void){
  ll n,m;
  cin>>n>>m;
  vector<vector<P>> g(n);
  for(ll i=0;i<m;i++){
    ll a,b,w;
    cin>>a>>b>>w;
    a--;b--;
    g[a].push_back({b,w});
    g[b].push_back({a,w});
  }
  vector<ll> dist(n,INF);
  priority_queue<P,vector<P>,greater<P>> pq;
  dist[0]=0;
  pq.push({0,0});
  while(!pq.empty()){
    auto [d,idx]=pq.top(); //[ここまでの最短距離, ここどこ]
    pq.pop();
    if(d>dist[idx]){
      continue; //もう最短だから見る必要ない
    }
    for(auto& [to,cost] : g[idx]){
      if(d+cost<dist[to]){ //短くなった！
        dist[to]=d+cost;
        pq.push({dist[to],to});
      }
    }
  }
  for(ll i=0;i<n;i++){
    cout<<(dist[i]==INF ? -1 : dist[i])<<(i==n-1 ? "\n" : " ");
  }
  return 0;
}
