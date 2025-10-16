struct DSU{
    vector<int> f, siz;

    DSU(int n){
        f.resize(n);
        iota(f.begin(), f.end(), 0);
        siz.assign(n, 1);
    }


    int find(int x){
        if(f[x] != x){
            f[x] = find(f[x]);
        }
        return f[x];
    }

    bool same(int x, int y){
        return find(x) == find(y);
    }

    bool merge(int x, int y){
        x = find(x);
        y = find(y);
        
        if(x == y){
            return false;
        }
        
        if(siz[y] > siz[x]){
            swap(x,y);
        }

        f[y] = x;
        siz[x] += siz[y];

        return true;
    }
};