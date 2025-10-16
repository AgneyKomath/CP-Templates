vector<vector<int>> removeBridges(vector<vector<int>> &adj){
    int n = adj.size();
    vector<pair<int, int>> E;
    vector<vector<pair<int, int>>> g(n);
    for(int i = 0; i<n; i++){
        for(int j:adj[i]){
            if(i<j){
                int id = E.size();
                E.emplace_back(i, j);
                g[i].emplace_back(j, id);
                g[j].emplace_back(i, id);
            }
        }
    }
 
    vector<int> tin(n, -1), low(n, -1);
    vector<bool> vis(n, 0), isBridge(E.size(), 0);
    int timer = 0;
 
    auto dfs = [&](int u, int pe, auto &&dfs)->void{
        vis[u] = 1;
        tin[u] = low[u] = timer++;
        for(auto [v, id]:g[u]){
            if(id == pe) continue;
            if(vis[v]){
                low[u] = min(low[u], tin[v]);
            }
            else{
                dfs(v, id, dfs);
                low[u] = min(low[u], low[v]);
                if(low[v] > tin[u]) isBridge[id] = 1;
            }
        }
    };
 
    for(int i = 0; i<n; i++){
        if(!vis[i]) dfs(i, -1, dfs);
    }
 
    vector<vector<int>> res(n);
    for(int id = 0; id<(int)E.size(); id++){
        if(isBridge[id]) continue;
        auto [u, v] = E[id];
        res[u].push_back(v);
        res[v].push_back(u);
    }
    return res;
}