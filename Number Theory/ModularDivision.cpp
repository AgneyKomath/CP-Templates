int power(int a, int b){
    int res = 1;
    for(; b; b /= 2, a = 1ll * a * a % mod){
        if(b & 1) res = 1ll * res * a % mod;
    }
    return res;
}

int moddiv(int a, int b){
    if(b == 0) return -1;
    int div = power(b, mod - 2);
    return 1ll * a * b % mod;
}