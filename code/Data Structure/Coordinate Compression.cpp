// 0-indexed Coordinate Compression: maps values to [0..m-1] in O(n log n) build, O(log n) lookup.
template<class T>
struct Compressor {
    vector<T> values;
    void add(T x) { values.push_back(x); }
    void build() { sort(values.begin(), values.end()); values.erase(unique(values.begin(), values.end()), values.end()); }
    int id(const T& x) const { return lower_bound(values.begin(), values.end(), x) - values.begin(); }
    T value(int i) const { return values[i]; }
};
