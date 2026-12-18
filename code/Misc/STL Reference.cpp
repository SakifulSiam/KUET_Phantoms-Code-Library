// 1. Line Input & Parsing:
string line; getline(cin >> ws, line); // >> ws skips leftover '\n' after cin >> n
stringstream ss(line); string word;
while (ss >> word) {}
long long val = stoll("123456789012"); string str = to_string(val);

// 2. Binary Search Count, Multiset, Min-Heap, Permutations & Custom Comparator:
vector<int> v{1, 3, 5}, a{1, 2, 3, 4}, b{2, 4, 6};
int cntInRange = upper_bound(v.begin(), v.end(), 5) - lower_bound(v.begin(), v.end(), 1);
multiset<int> ms{1, 1, 2};
auto itMs = ms.find(1); if (itMs != ms.end()) ms.erase(itMs); // one copy; ms.erase(1) erases ALL
priority_queue<long long, vector<long long>, greater<long long>> minPQ;
sort(v.begin(), v.end()); // sort first before next_permutation!
do { /* use v */ } while (next_permutation(v.begin(), v.end()));
sort(v.begin(), v.end(), [](int x, int y) { return x > y; }); // strict weak ordering (<, never <=)

// 3. nth_element, Iterators & Set Operations:
// nth_element(a.begin(), a.begin() + k, a.end()); // k-th smallest at a[k], avg O(n)
// distance(l, r), advance(it, k), next(it), prev(it): O(1) vector, O(n) set/map
vector<int> out;
set_intersection(a.begin(), a.end(), b.begin(), b.end(), back_inserter(out)); // also union/diff

// 4. bitset, tuple, transform & partition:
bitset<1000> mask; mask.set(3); mask.flip(5); bool has = mask.test(3);
auto [id, name, weight] = tuple<int, string, long long>{1, "x", 42};
vector<int> sq(a.size()); transform(a.begin(), a.end(), sq.begin(), [](int x) { return x * x; });
auto mid = partition(a.begin(), a.end(), [](int x) { return x % 2 == 0; });
