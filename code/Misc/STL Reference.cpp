// Handy STL patterns & common gotchas.
// 1. String & Line Input Gotchas:
string line; getline(cin >> ws, line); // >> ws eats leftover '\n' after cin >> n!
stringstream ss(line); string word;
while (ss >> word) { /* split by whitespace */ }
long long val = stoll("123456789012"); string str = to_string(val);

// 2. Sorted Vectors, Multiset, Min-Heap, Permutations & Custom Comparators:
vector<int> v{1, 3, 5}, a{1, 2, 3, 4}, b{2, 4, 6};
int cntInRange = upper_bound(v.begin(), v.end(), 5) - lower_bound(v.begin(), v.end(), 1); // count in [1, 5]
multiset<int> ms{1, 1, 2};
auto itMs = ms.find(1); if (itMs != ms.end()) ms.erase(itMs); // erases ONE copy; ms.erase(1) erases ALL!
priority_queue<long long, vector<long long>, greater<long long>> minPQ; // min-heap
sort(v.begin(), v.end()); // MUST sort first before next_permutation loop!
do { /* use v */ } while (next_permutation(v.begin(), v.end()));
// Custom comparator MUST return false on equal elements (<, NEVER <=, or UB/crash!):
sort(v.begin(), v.end(), [](int x, int y) { return x > y; });

// 3. nth_element: puts k-th smallest (0-indexed) at a[k] in average O(n).
// nth_element(a.begin(), a.begin() + k, a.end());

// 4. Iterator helpers: distance(first, last), advance(it, k), next(it), prev(it).
// O(1) for vector; O(n) for set/map.

// 5. Set algorithms (require sorted ranges): set_intersection, set_union, set_difference.
vector<int> out;
set_intersection(a.begin(), a.end(), b.begin(), b.end(), back_inserter(out));

// 6. bitset, tuple, transform & partition:
bitset<1000> mask; mask.set(3); mask.flip(5); bool has = mask.test(3);
auto [id, name, weight] = tuple<int, string, long long>{1, "x", 42};
vector<int> sq(a.size()); transform(a.begin(), a.end(), sq.begin(), [](int x) { return x * x; });
auto mid = partition(a.begin(), a.end(), [](int x) { return x % 2 == 0; });
