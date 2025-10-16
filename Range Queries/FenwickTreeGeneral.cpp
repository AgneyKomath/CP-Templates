template <typename T>
struct BIT{
    //Fenwick Tree by Fusion15
    vector<T> arr;
    vector<T> tree;
    int n;
    
    void build(vector<T> &a){
        for(int i = 0; i < n; i++){
            add(i, a[i]);
        }
    }
    
    BIT(int _n){
        n = _n;
        tree.resize(n + 1, 0);
        arr.resize(n, 0);
    }
    
    BIT(vector<T> &a){
        n = a.size();
        tree.resize(n + 1, 0);
        arr.resize(n, 0);
        build(a);
    }
    
    void add(int id, T val){
        arr[id] += val;
        for(int i = id + 1; i <= n; i += i&-i){
            tree[i] += val;
        }
    }
    
    void set(int id, T val){
        T diff = val - arr[id];
        add(id, diff);
    }
    
    T query(int id){
        T sum = 0;
        for(int i = id + 1; i > 0; i -= i&-i){
            sum += tree[i];
        }
        return sum;
    }

    T query(int l, int r){
        return query(r) - query(l - 1);
    }
};