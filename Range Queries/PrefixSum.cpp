template <typename T>
struct Pref{
    vector<T> pref;

    Pref(vector<T> &a){
        int n = a.size();
        pref.resize(n+1, 0);
        for(int i = 0;i<n;i++){
            pref[i+1] = pref[i] + a[i];
        }
    }

    T query(int l, int r){
        if(l>r) throw invalid_argument("l must be less than or equal to r");
        return pref[r+1] - pref[l];
    }
};