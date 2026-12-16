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

    int t = 1;
    // cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<ll> a(n + 1);
        for (int i = 1; i <= n; i++) cin >> a[i];

        auto solve = [&](auto &&self, int x) -> vector<ll> {
            if (x > n) return {0};
            auto c = self(self, 3 * x);

            vector<ll> row;
            for (int y = x; y <= n; y *= 2) row.push_back(a[y]);
            int k = row.size(), sz = 1 << k, val =  c.size() - 1 & (1 << max(0, k - 2)) - 1;
            vector<ll> dp(sz);
            for (int i = 1; i < sz; i++) dp[i] = dp[i & (i - 1)] + row[__builtin_ctz(i)];
            for (int i = 0; i < sz; i++) dp[i] += c[val & ~(i | (i >> 1) | (i >> 2))];
            for (int i = 1; i < sz; i <<= 1) for (int j = 0; j < sz; j++) if (!(j & i)) dp[j] = min(dp[j], dp[j | i]);
            return dp;
        };

        ll ans = 0;
        for (int x = 1; x <= n; x += 2) if (x % 3) ans += solve(solve, x)[0];
        cout << ans << '\n';
    }
}