template <int B = 60>
struct XorBasis{
    int rank = 0;
    array<long long, B> basis{};

    XorBasis(){};

    XorBasis(vector<long long> &a){
        for(auto x : a) insert(x);
    }

    void insert(long long v){
        for(int i = B - 1; i>=0; i--){
            if((v>>i) & 1){
                if(!basis[i]){
                    basis[i] = v;
                    rank++;
                    return;
                }
                else v ^= basis[i];
            }
        }
    }

    long long numXor(){
        return 1ll << rank;
    }

    long long maxXor(){
        long long res = 0;
        for(int i = B - 1; i>=0; i--){
            res = max(res, res ^ basis[i]);
        }
        return res;
    }
};