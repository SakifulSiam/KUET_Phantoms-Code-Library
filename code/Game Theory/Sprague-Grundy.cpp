// Sprague-Grundy Theorem: mex, subtraction game, and DAG games.
// An impartial game under normal play is winning iff XOR sum of Grundy values != 0.
int getMex(const vector<int>& vals) {
    vector<bool> seen(vals.size() + 2, false);
    for (int x : vals) if (x >= 0 && x < (int)seen.size()) seen[x] = true;
    for (int i = 0; ; ++i) if (!seen[i]) return i;
}

// Subtraction Game: from state n, player can subtract any s in allowed moves S.
vector<int> subtractionGameGrundy(int maxN, const vector<int>& S) {
    vector<int> G(maxN + 1, 0);
    for (int n = 1; n <= maxN; ++n) {
        vector<int> nextStates;
        for (int s : S) if (n >= s) nextStates.push_back(G[n - s]);
        G[n] = getMex(nextStates);
    }
    return G;
}

// Generic DAG Game Grundy values (memoized; initialize memo with -1).
int getGrundy(int u, const vector<vector<int>>& adj, vector<int>& memo) {
    if (memo[u] != -1) return memo[u];
    vector<int> transitions;
    for (int v : adj[u]) transitions.push_back(getGrundy(v, adj, memo));
    return memo[u] = getMex(transitions);
}
