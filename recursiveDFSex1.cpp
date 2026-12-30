//This is a solution for ABC263-C.
//https://atcoder.jp/contests/abc263/tasks/abc263_c
//next_permutation使う解法のほうがシンプルな気がするが、練習
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,m;
vector<ll> v;
void DFS(ll last){
  if(v.size()==n){
    for(auto i : v){
      cout<<i<<" ";
    }
    cout<<endl;
    return;
  }
  for(ll i=last+1;i<=m;i++){
    v.push_back(i);
    DFS(i);
    v.pop_back();
  }
}
int main(void){
  cin>>n>>m;
  DFS(0);
  return 0;
}
