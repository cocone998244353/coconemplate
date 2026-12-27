#include<bits/stdc++.h>
using namespace std;
using ll=long long;
//わざわざ書くlower_boundみたいな感じ
int main(void){
  ll n,target;
  cin>>n>>target;
  vector<ll> a(n);
  for(ll i=0;i<n;i++){
    cin>>a[i];
  }
  sort(a.begin(),a.end());
  ll l=0,r=n;
  //binary search
  while(l<=r){
    ll mid=l+(r-l)/2;
    if(target>a[mid]){
      l=mid+1;
    }else{
      r=mid-1;
    }
  }
  cout<<l<<endl; //0-indexed
  return 0;
}
