// 0-indexed Kosaraju's Strongly Connected Components + Condensed DAG. TIME: O(V + E).
struct SCC {
    int n, components = 0;
    vector<vector<int>> g, rg, dag;
    vector<int> order, comp, compSize;
    vector<char> vis;

    SCC(int n) : n(n), g(n), rg(n), comp(n, -1), vis(n, 0) {}
    void addEdge(int u, int v) { g[u].push_back(v); rg[v].push_back(u); }

    void dfs1(int u) {
        vis[u] = 1;
        for (int v : g[u]) if (!vis[v]) dfs1(v);
        order.push_back(u);
    }
    void dfs2(int u, int id) {
        comp[u] = id; compSize[id]++;
        for (int v : rg[u]) if (comp[v] == -1) dfs2(v, id);
    }
    void build(bool buildDAG = false) {
        for (int i = 0; i < n; ++i) if (!vis[i]) dfs1(i);
        reverse(order.begin(), order.end());
        for (int u : order) if (comp[u] == -1) {
            compSize.push_back(0);
            dfs2(u, components++);
        }
        if (!buildDAG) return;
        dag.assign(components, {});
        for (int u = 0; u < n; ++u)
            for (int v : g[u]) if (comp[u] != comp[v]) dag[comp[u]].push_back(comp[v]);
        for (auto& adj : dag) {
            sort(adj.begin(), adj.end());
            adj.erase(unique(adj.begin(), adj.end()), adj.end());
        }
    }
};
