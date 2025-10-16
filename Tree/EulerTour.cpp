// Euler Tour
vector<int> tin(n), tout(n);
int timer = 0;
auto dfs = [&](int u, int p, auto &&dfs)->void{
    tin[u] = timer++;
    for(int v:adj[u]){
        if(v!=p){
            dfs(v, u, dfs);
        } 
    }
    tout[u] = timer-1;
};