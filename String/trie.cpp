struct Node{
    int c[26];
    int w = 0;
    Node(){
        memset(c, -1, sizeof(c));
    }
};
 
vector<Node> trie;
 
void add(string &s){
    int curr = 0;
    for(char c:s){
        if(trie[curr].c[c-'a']==-1){
            trie[curr].c[c-'a'] = trie.size();
            trie.push_back(Node());
        }
        curr = trie[curr].c[c-'a'];
    }
    trie[curr].w ++;
}