template <typename T>
struct SegTree {
    //Segment tree by Fusion15
    vector<T> tree;
    vector<int> arr;
    int n;

    //Change
    T neutral = 0;
    T merge(T a, T b) {
        return a + b;
    }

    void build(int node, int start, int end) {
        if(start == end){
            //Change 
            tree[node] = arr[start];
        }
        else{
            int mid = (start + end) / 2;
            build(2*node, start, mid);
            build(2*node+1, mid + 1, end);
            tree[node] = merge(tree[2*node], tree[2*node+1]);
        }
    }

    void update(int node, int start, int end, int idx, int value) {
        if(start == end) {
            //Change
            arr[idx] = value;
            tree[node] = value;
        }
        else{
            int mid = (start + end) / 2;
            if(idx <= mid) {
                update(2*node, start, mid, idx, value);
            }
            else{
                update(2*node+1, mid + 1, end, idx, value);
            }
            tree[node] = merge(tree[2*node], tree[2*node+1]);
        }
    }

    T query(int node, int start, int end, int L, int R) {
        if (R < start || L > end) return neutral;
        if (L <= start && end <= R) return tree[node];
        int mid = (start + end) / 2;
        T l = query(2*node, start, mid, L, R);
        T r = query(2*node+1, mid + 1, end, L, R);
        return merge(l, r);
    }

    SegTree(int _n){
        n = _n;
        tree.resize(4*n, neutral);
        arr.resize(n, neutral);
    }
    
    SegTree(const vector<int> &a) {
        n = a.size();
        tree.resize(4*n, neutral);
        arr = a;
        build(1, 0, n - 1);
    }

    T query(int l, int r) {
        return query(1, 0, n - 1, l, r);
    }

    void update(int idx, int value) {
        update(1, 0, n - 1, idx, value);
    }
};