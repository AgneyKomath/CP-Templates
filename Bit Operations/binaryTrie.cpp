struct BitwiseTrie{
    struct Node{
        int child[2]{-1, -1};
        int cnt = 0;
    };

    vector<Node> trie { Node() };

    void update(int val, int type){
        int curr = 0;
        for(int i = 31; i>=0; i--){
            
            bool v = (val>>i) & 1;

            if(trie[curr].child[v]==-1){
                trie[curr].child[v] = trie.size();
                trie.push_back(Node());
            }

            curr = trie[curr].child[v];
            trie[curr].cnt += type;
        }
    }

    bool exists(int val){
        int curr = 0;
        for(int i = 31; i >= 0; i--) {
            bool v = (val >> i) & 1;
            if (trie[curr].child[v] == -1){
                return false;
            }   
            curr = trie[curr].child[v];
        }
        return trie[curr].cnt > 0;
    }

    int getMaxXor(int val){
        int res = 0;
        int curr = 0;

        for(int i = 31; i>=0; i--){
            bool v = (val>>i) & 1;

            int optimal = trie[curr].child[!v];

            if(optimal !=-1 && trie[optimal].cnt !=0){
                res |= (1<<i);
                curr = optimal;
            }
            else{
                curr = trie[curr].child[v];
            }
        }
        return res;
    }

    int getMinXor(int val) {
        int res = 0;
        int curr = 0;
        for(int i = 31; i>=0; i--){
            bool v = (val>>i) & 1;

            int optimal = trie[curr].child[v];

            if(optimal !=-1 && trie[optimal].cnt !=0){
                curr = optimal;
            }
            else{
                curr = trie[curr].child[!v];
                res |= (1<<i);
            }
        }
        return res;
    }

    int findKth(int k) {
        int curr = 0;
        int res = 0;
        for(int i = 31; i >= 0; i--) {
            int lcnt = 0;
            int lchild = trie[curr].child[0];
            if(lchild != -1){
                lcnt = trie[lchild].cnt;
            }

            if(k <= lcnt) {
                curr = lchild;
            } 
            else{
                k -= lcnt;
                curr = trie[curr].child[1];
                res |= (1 << i);
            }
        }
        return res;
    }

    void add(int val){
        update(val, 1);
    }
    
    void erase(int val){
        update(val, -1);
    }

};