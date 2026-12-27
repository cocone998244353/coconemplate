//BFS+上下左右座標移動
//H行W列のマス(S,G,壁'#',ほかは'.')が与えられ、S→Gの最小コストは？
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
//上下左右
ll dx[4]={-1,1,0,0};
ll dy[4]={0,0,-1,1};
int main(void){
  ll h,w;
  cin>>h>>w;
  vector<string> m(h);
  pair<ll,ll> s,g;
  for(ll i=0;i<h;i++){
    cin>>m[i];
    for(ll j=0;j<w;j++){
      if(m[i][j]=='S'){
        s={i,j};
      }else if(m[i][j]=='G'){
        g={i,j};
      }
    }
  }
  vector<vector<ll>> d(h,vector<ll>(w,-1));
  queue<pair<ll,ll>> q;
  d[s.first][s.second]=0;
  q.push(s);
  while(!q.empty()){
    auto& v=q.front();
    ll x=v.first,y=v.second;
    q.pop();
    for(ll i=0;i<4;i++){
      ll nx=x+dx[i],ny=y+dy[i];
      if((0<=nx && nx<h) && (0<=ny && ny<w)){
        if(m[nx][ny]!='#'){
          if(d[nx][ny]==-1){
            d[nx][ny]=d[x][y]+1;
            q.push({nx,ny});
          }
        }
      }
    }
  }
  cout<<d[g.first][g.second]<<endl;
  return 0;
}
