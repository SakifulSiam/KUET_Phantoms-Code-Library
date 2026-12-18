// Bit manipulation helpers and GCC builtins.
// Note: bitwise & | ^ have LOWER precedence than == != < >; always parenthesize: (x & mask) == 0.
// x & -x isolates the lowest set bit; x & (x - 1) clears it; power of 2 iff x > 0 && !(x & (x - 1)).

// Iterate over all submasks of mask m (3^n total over all masks m):
for (int s = m; ; s = (s - 1) & m) {
    // use submask s
    if (s == 0) break;
}

// Next integer after x with the same number of set bits (Gosper's hack):
int nextSamePopcount(int x) {
    int c = x & -x, r = x + c;
    return (((r ^ x) >> 2) / c) | r;
}

// GCC builtins (append 'll' for 64-bit long long, e.g. __builtin_popcountll):
// __builtin_popcount(x): number of 1 bits; __builtin_parity(x): popcount % 2
// __builtin_clz(x): leading zeros (x != 0); __builtin_ctz(x): trailing zeros (x != 0)
// __lg(x): floor(log2(x)) for x > 0
