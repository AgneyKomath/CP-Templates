using ll = long long;
template<class T>
constexpr T power(T a, ll b, T res = 1) {
    for (; b; b /= 2, a *= a) {
        if (b & 1)
            res *= a;
    }
    return res;
}

template<ll P>
constexpr ll mulMod(ll a, ll b) {
    return (a * b) % P;
}

template<ll P>
struct ModInt {
    ll x;

    constexpr ModInt() : x(0) {}

    template<std::integral T>
    constexpr ModInt(T x_) {
        ll modVal = P;
        ll v = x_ % modVal;
        if (v < 0)
            v += modVal;
        x = v;
    }

    constexpr static ll mod() { return P; }

    constexpr ll val() const { return x; }

    constexpr ModInt operator-() const {
        return ModInt(x == 0 ? 0 : P - x);
    }

    constexpr ModInt inv() const {
        return power(*this, P - 2);
    }

    constexpr ModInt &operator*=(const ModInt &rhs) {
        x = mulMod<P>(x, rhs.x);
        return *this;
    }
    constexpr ModInt &operator+=(const ModInt &rhs) {
        x += rhs.x;
        if (x >= P)
            x -= P;
        return *this;
    }
    constexpr ModInt &operator-=(const ModInt &rhs) {
        x -= rhs.x;
        if (x < 0)
            x += P;
        return *this;
    }
    constexpr ModInt &operator/=(const ModInt &rhs) {
        return *this *= rhs.inv();
    }

    friend constexpr ModInt operator*(ModInt lhs, const ModInt &rhs) {
        lhs *= rhs;
        return lhs;
    }
    friend constexpr ModInt operator+(ModInt lhs, const ModInt &rhs) {
        lhs += rhs;
        return lhs;
    }
    friend constexpr ModInt operator-(ModInt lhs, const ModInt &rhs) {
        lhs -= rhs;
        return lhs;
    }
    friend constexpr ModInt operator/(ModInt lhs, const ModInt &rhs) {
        lhs /= rhs;
        return lhs;
    }

    friend std::istream &operator>>(std::istream &is, ModInt &a) {
        ll t;
        is >> t;
        a = ModInt(t);
        return is;
    }
    friend std::ostream &operator<<(std::ostream &os, const ModInt &a) {
        return os << a.val();
    }

    friend constexpr bool operator==(const ModInt &lhs, const ModInt &rhs) {
        return lhs.x == rhs.x;
    }
    friend constexpr std::strong_ordering operator<=>(const ModInt &lhs, const ModInt &rhs) {
        return lhs.x <=> rhs.x;
    }
};

using Z = ModInt<998244353>;
using Z2 = ModInt<1000000007>;