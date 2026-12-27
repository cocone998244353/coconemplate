vector<bool> seen;
void DFS(const vector<vector<ll>>& g,ll v){
  seen[v]=true; //見たのを記録=メモ
  for(auto next : g[v]){
    if(seen[next]){
      continue; //見たならもういい
    }
    DFS(g,next); //再帰探索
  }
}
