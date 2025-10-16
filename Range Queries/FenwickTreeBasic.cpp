struct BIT{
    //Fenwick Tree by Fusion15
    vector<int> arr;
    vector<int> tree;
    int n;
    
    void build(vector<int> &a){
        for(int i = 0; i < n; i++){
            add(i, a[i]);
        }
    }
    
    BIT(int _n){
        n = _n;
        tree.resize(n + 1, 0);
        arr.resize(n, 0);
    }
    
    BIT(vector<int> &a){
        n = a.size();
        arr.resize(n, 0);
        tree.resize(n + 1, 0);
        build(a);
    }
    
    void add(int id, int val){
        arr[id] += val;
        for(int i = id + 1; i <= n; i += i&-i){
            tree[i] += val;
        }
    }
    
    void set(int id, int val){
        int diff = val - arr[id];
        add(id, diff);
    }
    
    int query(int id){
        int sum = 0;
        for(int i = id + 1; i > 0; i -= i&-i){
            sum += tree[i];
        }
        return sum;
    }

    int query(int l, int r){
        return query(r) - query(l - 1);
    }
};