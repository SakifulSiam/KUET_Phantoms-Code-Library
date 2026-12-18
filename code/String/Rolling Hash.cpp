// Substring rolling hash with randomized base to prevent anti-hash hacks.
// O(n) build, O(1) query on [l, r).
static mt19937_64 hash_rng(chrono::steady_clock::now()
                           .time_since_epoch().count());
static const long long HMOD1 = 1000000007, HMOD2 = 1000000009;
static const long long HBASE1 = uniform_int_distribution<long long>(300, HMOD1 - 2)(hash_rng) | 1;
static const long long HBASE2 = uniform_int_distribution<long long>(300, HMOD2 - 2)(hash_rng) | 1;

struct RollingHash {
    vector<long long> h, power;
    long long mod, base;
    RollingHash(const string& s, long long mod = HMOD1, long long base = HBASE1)
        : h(s.size() + 1), power(s.size() + 1, 1), mod(mod), base(base) {
        for (int i = 0; i < (int)s.size(); ++i) {
            power[i + 1] = power[i] * base % mod;
            h[i + 1] = (h[i] * base + (unsigned char)s[i] + 1) % mod;
        }
    }
    long long get(int l, int r) const { // [l, r)
        long long x = (h[r] - h[l] * power[r - l]) % mod;
        return (x + mod) % mod;
    }
};

struct DoubleRollingHash {
    RollingHash rh1, rh2;
    DoubleRollingHash(const string& s) : rh1(s, HMOD1, HBASE1), rh2(s, HMOD2, HBASE2) {}
    pair<long long, long long> get(int l, int r) const { return {rh1.get(l, r), rh2.get(l, r)}; }
};
