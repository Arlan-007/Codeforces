#include <iostream>
#include <vector>
#include <array>
#include <deque>
#include <list>
#include <forward_list>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <stack>
#include <queue>
#include <algorithm>
#include <numeric>
#include <functional>
#include <utility>
#include <tuple>
#include <string>
#include <cstring>
#include <sstream>
#include <cmath>
#include <complex>
#include <bitset>
#include <random>
#include <limits>
#include <climits>
#include <cfloat>
#include <cassert>
#include <exception>
#include <stdexcept>

using namespace std;

#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")

using ll = long long;

const ll INF = (ll) 4e18;
const ll NEG = -INF;
const int MOD = 1'000'000'007;

void build(int row, int n, int mask, int next, vector<int> &to) {
    if (row == n) {
        to.push_back(next);
        return;
    }
    if (mask & (1 << row)) {
        build(row + 1, n, mask, next, to);
        return;
    }

    build(row + 1, n, mask, next | (1 << row), to);
    if (row + 1 < n && !(mask & (1 << (row + 1))))
        build(row + 2, n, mask, next, to);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, m; cin >> n >> m;
    int states = 1 << n;
    vector<vector<int>> to(states);
    for (int mask = 0; mask < states; mask++) build(0, n, mask, 0, to[mask]);

    vector<int> dp(states), next(states);
    dp[0] = 1;
    for (int col = 0; col < m; col++) {
        fill(next.begin(), next.end(), 0);
        for (int mask = 0; mask < states; mask++) {
            if (dp[mask] == 0) continue;
            for (int out : to[mask]) {
                next[out] += dp[mask];
                if (next[out] >= MOD) next[out] -= MOD;
            }
        }
        dp.swap(next);
    }
    cout << dp[0] << '\n';
}
