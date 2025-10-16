// change
const int mxn = 500000;
vector<Z> fact(mxn + 1), invFact(mxn + 1);

void precompute() {
    fact[0] = Z(1);
    for (int i = 1; i <= mxn; i++) {
        fact[i] = fact[i - 1] * Z(i);
    }
    invFact[mxn] = fact[mxn].inv();
    for (int i = mxn - 1; i >= 0; i--) {
        invFact[i] = invFact[i + 1] * Z(i + 1);
    }
}

Z nCr(int n, int r) {
    if (r<0 || r>n) return Z(0);
    return fact[n] * invFact[r] * invFact[n - r];
}