#include<bits/stdc++.h>
using namespace std;
using ll=long long;
//ナップサックをメモ化DFSで実装しよう
//-------------------------------------
//N 個の品物（重さ w_i、価値 v_i）、容量 W。
//重さの合計を W 以下にして、価値の合計を最大にせよ。（N ≤ 100、W ≤ 10^4）
ll N,W;
vector<ll> w,v;
vector<vector<ll>> record; //品物・残り容量と2パラあるから2次元で記録
ll DFS(ll i,ll rem){ //品物i以降を見て、残り容量remのときの最大価値
  if(i==N){ //もうお品がないよ
    return 0;
  }
  if(record[i][rem]!=-1){ //もう計算したからそれを返せばいい
    return record[i][rem];
  }
  ll ret=DFS(i+1,rem); //選ばない
  if(rem-w[i]>=0){ //選べる(=容量が足りる)ときは選んでみる
    ret=max(ret,v[i]+DFS(i+1,rem-w[i])); //で最大価値を保存
  }
  return record[i][rem]=ret;
}
int main(void){
  cin>>N>>W;
  w.resize(N);
  v.resize(N);
  record.assign(N+1,vector<ll>(W+1,-1));
  for(ll i=0;i<N;i++){
    cin>>w[i]>>v[i];
  }
  cout<<DFS(0,W)<<endl;
  return 0;
}
