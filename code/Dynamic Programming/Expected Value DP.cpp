// Finite acyclic Expected Value DP: E[s] = cost + sum(P(s->t) * E[t]); terminal E = 0.
double expectedFromTransitions(double cost, const vector<pair<double, double>>& nextStateExpected) {
    double e = cost;
    for (auto [p, nextE] : nextStateExpected) e += p * nextE;
    return e;
}
// Cyclic example (fair coin until HH): E0 = 1 + (E0 + E1)/2, E1 = 1 + E0/2 => E0 = 6, E1 = 4.
