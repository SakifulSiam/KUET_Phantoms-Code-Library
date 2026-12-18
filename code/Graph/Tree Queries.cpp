// 1-indexed Binary Lifting LCA, Euler intervals, and Tree Diameter.
// Call dfs(root, 0) for LCA/Euler; treeDiameter works on 1..n (or 0..n-1).
struct TreeQueries {
    int n, LOG, timer = 0;
    vector<vector<int>> g, up;
    vector<int> depth, tin, tout, euler;
    TreeQueries(int n) : n(n), LOG(1), g(n + 1), depth(n + 1), tin(n + 1), tout(n + 1) {
        while ((1 << LOG) <= n) ++LOG;
        up.assign(LOG, vector<int>(n + 1)); euler.reserve(n);
    }
    void addEdge(int u, int v) { g[u].push_back(v); g[v].push_back(u); }
    void dfs(int v, int p) {
        tin[v] = timer++; euler.push_back(v); up[0][v] = p;
        for (int j = 1; j < LOG; ++j) up[j][v] = up[j - 1][up[j - 1][v]];
        for (int to : g[v]) if (to != p) { depth[to] = depth[v] + 1; dfs(to, v); }
        tout[v] = timer;
    }
    int lift(int v, int k) const { for (int j = 0; j < LOG; ++j) if (k >> j & 1) v = up[j][v]; return v; }
    int lca(int a, int b) const {
        if (depth[a] < depth[b]) swap(a, b);
        a = lift(a, depth[a] - depth[b]);
        if (a == b) return a;
        for (int j = LOG - 1; j >= 0; --j) if (up[j][a] != up[j][b]) a = up[j][a], b = up[j][b];
        return up[0][a];
    }
    int dist(int a, int b) const { return depth[a] + depth[b] - 2 * depth[lca(a, b)]; }
    bool isAncestor(int a, int b) const { return tin[a] <= tin[b] && tout[b] <= tout[a]; }
};

// Tree diameter via two BFS passes, O(n); returns {length, {endpoint1, endpoint2}}.
pair<int, pair<int, int>> treeDiameter(int start, const vector<vector<int>>& g) {
    auto bfs = [&](int s) {
        vector<int> d(g.size(), -1); queue<int> q; d[s] = 0; q.push(s);
        int far = s;
        while (!q.empty()) {
            int v = q.front(); q.pop();
            if (d[v] > d[far]) far = v;
            for (int u : g[v]) if (d[u] == -1) d[u] = d[v] + 1, q.push(u);
        }
        return pair<int, int>{far, d[far]};
    };
    int u = bfs(start).first;
    auto [v, len] = bfs(u);
    return {len, {u, v}};
}
