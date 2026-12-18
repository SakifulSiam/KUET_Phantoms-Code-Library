// 1. Grid Traversal Helpers (0-indexed n x m grid): 4-dir and 8-dir moves + grid BFS.
const int dx4[4] = {1, -1, 0, 0}, dy4[4] = {0, 0, 1, -1};
const int dx8[8] = {1, 1, 1, 0, 0, -1, -1, -1}, dy8[8] = {1, 0, -1, 1, -1, 1, 0, -1};
bool inside(int r, int c, int n, int m) { return 0 <= r && r < n && 0 <= c && c < m; }

vector<vector<int>> gridBFS(const vector<string>& grid, int sr, int sc) {
    int n = grid.size(), m = grid[0].size();
    vector<vector<int>> dist(n, vector<int>(m, -1));
    queue<pair<int, int>> q; dist[sr][sc] = 0; q.push({sr, sc});
    while (!q.empty()) {
        auto [r, c] = q.front(); q.pop();
        for (int k = 0; k < 4; ++k) {
            int nr = r + dx4[k], nc = c + dy4[k];
            if (inside(nr, nc, n, m) && grid[nr][nc] != '#' && dist[nr][nc] == -1) {
                dist[nr][nc] = dist[r][c] + 1; q.push({nr, nc});
            }
        }
    }
    return dist;
}

// 2. Bipartite Check (2-coloring, 0-indexed undirected graph), O(V + E).
bool isBipartite(int n, const vector<vector<int>>& g, vector<int>& color) {
    color.assign(n, -1);
    for (int s = 0; s < n; ++s) if (color[s] == -1) {
        queue<int> q; color[s] = 0; q.push(s);
        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int v : g[u]) {
                if (color[v] == -1) color[v] = color[u] ^ 1, q.push(v);
                else if (color[v] == color[u]) return false;
            }
        }
    }
    return true;
}

// 3. Cycle Detection (0-indexed): Undirected (skip parent) vs Directed (3-state: 0=unvis, 1=active, 2=done).
bool hasCycleUndirected(int n, const vector<vector<int>>& g) {
    vector<char> vis(n, 0);
    auto dfs = [&](auto& self, int u, int p) -> bool {
        vis[u] = 1;
        for (int v : g[u]) if (v != p) {
            if (vis[v] || self(self, v, u)) return true;
        }
        return false;
    };
    for (int i = 0; i < n; ++i) if (!vis[i] && dfs(dfs, i, -1)) return true;
    return false;
}

bool hasCycleDirected(int n, const vector<vector<int>>& g) {
    vector<int> state(n, 0); // 0=unvisited, 1=in current recursion stack, 2=finished
    auto dfs = [&](auto& self, int u) -> bool {
        state[u] = 1;
        for (int v : g[u]) {
            if (state[v] == 1 || (state[v] == 0 && self(self, v))) return true;
        }
        state[u] = 2;
        return false;
    };
    for (int i = 0; i < n; ++i) if (state[i] == 0 && dfs(dfs, i)) return true;
    return false;
}
