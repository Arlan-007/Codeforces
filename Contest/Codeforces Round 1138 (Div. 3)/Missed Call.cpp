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
        int n, m; cin >> n >> m;
        vector<int> u(n - 1), v(n - 1), e(m);
        for (int i = 0; i < n - 1; i++) cin >> u[i] >> v[i], u[i]--, v[i]--;
        for (int &x : e) cin >> x, x--;

        vector<ll> left(m), right(m), ans(m);
        vector<ll> cnt(n, 1), last(n - 1);

        for (int i = 0; i < m; i++) {
            int id = e[i], x = u[id], y = v[id];

            left[i] = cnt[x] - last[id];
            right[i] = cnt[y] - last[id];

            cnt[x] = cnt[y] = cnt[x] + cnt[y] - last[id];
            last[id] = cnt[x];
        }

        fill(cnt.begin(), cnt.end(), 1);
        fill(last.begin(), last.end(), 0);

        for (int i = m - 1; i >= 0; i--) {
            int id = e[i], x = u[id], y = v[id];

            ll a = cnt[x] - last[id], b = cnt[y] - last[id];
            ans[i] = left[i] * b + right[i] * a;

            cnt[x] = cnt[y] = cnt[x] + cnt[y] - last[id];
            last[id] = cnt[x];
        }

        for (ll x : ans) cout << x << ' ';
        cout << '\n';
    }
}