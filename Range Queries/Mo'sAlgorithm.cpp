vector<array<int, 3>> qrs(q);
for(int i = 0; i<q; i++){
    int l, r;
    cin>>l>>r;
    l--;
    r--;
    qrs[i] = {l, r, i};
}

int B = sqrt(n);
sort(qrs.begin(), qrs.end(), [&](auto &q1, auto &q2){
    int b1 = q1[0] / B, b2 = q2[0] / B;
    if(b1 != b2) return b1 < b2;
    if(b1 & 1) return q1[1] > q2[1];
    return q1[1] < q2[1];
});

// Fill in Add and Remove Functions
auto add = [&](int v)->void{

};
auto remove = [&](int v)->void{

};

// change if needed
vector<int> res(q);

int currL = 0, currR = 0;
for(auto [l, r, id] : qrs){ 
    while(currL > l) add(a[--currL]);
    while(currL < l) remove(a[currL++]);
    while(currR <= r) add(a[currR++]);
    while(currR > r + 1) remove(a[--currR]);

    // Perform Required Operation Here

}