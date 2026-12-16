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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m, ans = 0; cin >> n >> m;

        vector<vector<int>> g(n), adj(2 * n);
        vector<int> indeg(2 * n);

        for (int i = 0; i < m; i++) {
            int u, v, c; cin >> u >> v >> c; u--, v--, c--;
            g[u].push_back(v), g[v].push_back(u);
            adj[2 * u + c].push_back(2 * v + (c ^ 1));
            adj[2 * v + c].push_back(2 * u + (c ^ 1));
            indeg[2 * v + (c ^ 1)]++, indeg[2 * u + (c ^ 1)]++;
        }

        queue<int> q;
        for (int i = 0; i < 2 * n; i++) if (indeg[i] == 0) q.push(i);

        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int v : adj[u]) if (--indeg[v] == 0) q.push(v);
        }

        vector<bool> vis(n);
        for (int i = 0; i < n; i++) {
            if (vis[i]) continue;

            bool good = false;
            q.push(i), vis[i] = true;

            while (!q.empty()) {
                int u = q.front(); q.pop();
                if (indeg[2 * u] || indeg[2 * u + 1]) good = true;
                for (int v : g[u]) if (!vis[v]) q.push(v), vis[v] = true;
            }
            ans += good;
        }
        cout << ans << '\n';
    }
}