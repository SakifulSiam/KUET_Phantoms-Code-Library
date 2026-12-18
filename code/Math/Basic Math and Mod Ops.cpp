// Safe integer division (handles negatives), overflow-safe LCM, and __int128 mod arithmetic.
long long floorDiv(long long a, long long b) {
    long long q = a / b, r = a % b;
    if (r != 0 && ((r > 0) != (b > 0))) --q;
    return q;
}
long long ceilDiv(long long a, long long b) {
    long long q = a / b, r = a % b;
    if (r != 0 && ((r > 0) == (b > 0))) ++q;
    return q;
}
long long safeLcm(long long a, long long b) { return a / gcd(a, b) * b; }

long long normMod(long long a, long long mod) { a %= mod; return a < 0 ? a + mod : a; }
long long binpow(long long a, long long b, long long mod) {
    a = normMod(a, mod);
    long long res = 1 % mod;
    while (b > 0) {
        if (b & 1) res = (__int128)res * a % mod;
        a = (__int128)a * a % mod;
        b >>= 1;
    }
    return res;
}
