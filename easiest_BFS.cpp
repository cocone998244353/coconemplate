//N 頂点 M 辺の無向グラフが与えられる。頂点 1 から、各頂点 v (1〜N) への最短距離（通る辺の本数の最小値）を出力せよ。たどり着けない頂点は -1。
//制約: N ≤ 10^5、M ≤ 2×10^5
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(void){
  ll n,m;
  cin>>n>>m;
  vector<vector<ll>> g(n); //0-indexedの無向グラフ
  for(ll i=0;i<m;i++){
    ll a,b;
    cin>>a>>b;
    a--;b--;
    g[a].push_back(b);
    g[b].push_back(a);
  }
  vector<ll> d(n,-1); //頂点0からiまで何ステップで到達できるか、未訪問を-1として初期化
  queue<ll> q; //その時点で発見済みだが未訪問な頂点
  d[0]=0; //初期条件
  q.push(0); //初期条件
  while(!q.empty()){
    ll v=q.front(); //先頭頂点を取り出す
    q.pop();
    for(auto i : g[v]){ //vから辿れる頂点をすべて見る
      if(d[i]!=-1){
        continue; //発見済みは見なくていい
      }
      d[i]=d[v]+1; //距離情報を更新
      q.push(i); //追加
    }
  }
  for(ll i=0;i<n;i++){
    cout<<d[i]<<(i==n-1 ? "\n" : " ");
  }
  return 0;
}
