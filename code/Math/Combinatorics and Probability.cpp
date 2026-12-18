// Factorials and nCr/nPr modulo prime MOD (requires n < MOD).
const long long MOD = 1000000007;
long long modPow(long long a, long long e) {
    long long r = 1;
    for (; e; e >>= 1, a = a * a % MOD) if (e & 1) r = r * a % MOD;
    return r;
}
struct Combinatorics {
    vector<long long> fact, invFact;
    Combinatorics(int n) : fact(n + 1), invFact(n + 1) {
        fact[0] = 1;
        for (int i = 1; i <= n; ++i) fact[i] = fact[i - 1] * i % MOD;
        invFact[n] = modPow(fact[n], MOD - 2);
        for (int i = n; i; --i) invFact[i - 1] = invFact[i] * i % MOD;
    }
    long long nCr(int n, int r) const {
        if (r < 0 || r > n) return 0;
        return fact[n] * invFact[r] % MOD * invFact[n - r] % MOD;
    }
    long long nPr(int n, int r) const { return r < 0 || r > n ? 0 : fact[n] * invFact[n - r] % MOD; }
};

// Stars & bars (n identical items, k nonempty groups): C(n - 1, k - 1).
// PIE: |union| = sum_{nonempty A} (-1)^(|A|+1) |intersection(A)|.
// Conditional: P(A|B) = P(A and B)/P(B). Variance: Var(X) = E[X^2] - E[X]^2.
// Linearity: E[sum X_i] = sum E[X_i] (even if dependent). Coupon collector: n * H_n.
