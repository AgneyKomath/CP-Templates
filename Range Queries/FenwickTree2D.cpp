template <typename T>
struct BIT2D{
    int n, m;
    vector<vector<T>> tree, a;

    BIT2D(int _n, int _m){
        n = _n;
        m = _m;
        tree.assign(n + 1, vector<T>(m + 1, 0));
    }

    BIT2D(vector<vector<T>> arr){
        a = arr;
        n = a.size(), m = a[0].size();
        tree.assign(n + 1, vector<T>(m + 1, 0));
        
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                add(i, j, a[i][j]);
            }
        }
    }

    void add(int r, int c, T v){
        for(int i = r + 1; i <= n; i += i&-i){
            for(int j = c + 1; j <= m; j += j&-j){
                tree[i][j] += v;
            }
        }
    }

    void set(int r, int c, T v){
        T diff = v - a[r][c];
        a[r][c] = v;
        add(r, c, diff);
    }

    T query(int r, int c){
        T sum = 0;
        for(int i = r + 1; i > 0; i -= i&-i){
            for(int j = c + 1; j > 0; j -= j&-j){
                sum += tree[i][j];
            }
        }
        return sum;
    }

    T query(int r1, int c1, int r2, int c2){
        return query(r2, c2) - query(r1 - 1, c2) - query(r2, c1 - 1) + query(r1 - 1, c1 - 1);
    }
};