struct UnionFind{
  ll groups;
  vector<ll> parent,sz;
  UnionFind(ll n) : groups(n),parent(n),sz(n){
    for(ll i=0;i<n;i++){
      parent[i]=i;
      sz[i]=1;
    }
  }
  ll find(ll x){
    if(parent[x]==x){
      return x;
    }
    return parent[x]=find(parent[x]);
  }
  ll size(ll x){
    return sz[find(x)];
  }
  void unite(ll a,ll b){
    ll ra=find(a);
    ll rb=find(b);
    if(ra==rb){
      return;
    }
    if(sz[ra]<sz[rb]){
      swap(ra,rb);
    }
    parent[rb]=ra;
    sz[ra]+=sz[rb];
    groups--;
  }
  bool same(ll a,ll b){
    return find(a)==find(b);
  }
};
