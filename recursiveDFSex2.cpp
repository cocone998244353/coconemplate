//My solution for JOI2025/2026 Semi-Final過去問:C-衣服 (Clothes)
//https://atcoder.jp/contests/joi2026sf/tasks/joi2026_semifinal_c
//bitset*recursiveDFS
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using bs=bitset<64>;
ll n;
vector<ll> a;
vector<ll> c; //clothes
bool tf(ll rem,ll mn,bs x){ //残り選べる枚数、次選べる最小値、今のbit
  if(rem==0){
    //もう何も選べないよ
    //いけますか
    for(ll i=0;i<n;i++){
      if(!x[a[i]]){
        return false;//ないじゃん、だめ
      }
    }
    return true;//必要なものは作れたよ！おわり！
  }
  for(ll i=mn;i<64;i++){
    c.push_back(i);
    if(tf(rem-1,i,(x|(x<<i)))){
      return true;
    }
    c.pop_back();
  }
  return false;
}
int main(void){
  cin>>n;
  a.resize(n);
  for(ll i=0;i<n;i++){
    cin>>a[i];
    a[i]=23-a[i];
    if(a[i]<0){
      cout<<"No"<<endl;
      return 0;
    }
  }
  cout<<"Yes"<<endl;
  for(ll i=0;i<6;i++){
    if(tf(i,0,1)){ //xの初期値は1ですよ！！00...0を何回シフトしても0のままでしょ！！！！
      cout<<c.size()<<endl;
      for(auto j : c){
        cout<<j<<" ";
      }
      cout<<endl;
      return 0;
    }
  }
  cout<<"6\n1 2 4 8 16 32"<<endl;
  return 0;
}
