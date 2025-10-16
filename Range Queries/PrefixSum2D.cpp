template <typename T>
struct Pref2D{
    vector<vector<T>> pref;

    Pref2D(vector<vector<T>> &a){
        int n = a.size(), m = a[0].size();
        pref.resize(n + 1, vector<T>(m + 1, 0));

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                pref[i + 1][j + 1] = a[i][j] + pref[i + 1][j] + pref[i][j + 1] - pref[i][j]; 
            }
        }
    }

    T query(int r1, int c1, int r2, int c2){
        return pref[r2 + 1][c2 + 1] - pref[r1][c2 + 1] - pref[r2 + 1][c1] + pref[r1][c1];
    }
};