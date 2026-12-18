// Finite acyclic Expected Value DP: evaluate from terminal states backward (reverse topo order).
// E[s] = immediate_cost + sum(P(s -> t) * E[t]); terminal states have E = 0.
double expectedFromTransitions(double cost, const vector<pair<double, double>>& nextStateExpected) {
    double e = cost;
    for (auto [p, nextE] : nextStateExpected) e += p * nextE;
    return e;
}

// Self-referential / cyclic example: fair coin tosses until two consecutive heads (HH).
// State 0 (no H): E0 = 1 + (E0 + E1)/2; State 1 (one H): E1 = 1 + E0/2 => E0 = 6, E1 = 4.
// For general cyclic states, write E[u] - sum(P(u->v)*E[v]) = cost and solve linear equations.
