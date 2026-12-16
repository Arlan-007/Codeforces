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
        ll m, k, ans = 0, h = 1; cin >> m >> k;
        vector<ll> a(m), pref(m + 1);
        for (ll &x : a) cin >> x;
        sort(a.begin(), a.end());
        for (int i = 0; i < m; i++) pref[i + 1] = pref[i] + a[i];

        for (int n = 2; n <= m; n *= 2, h++) {
            ll cur = h * a[m - 1] - pref[n / 2] - (n - 1) * k, pos = m - 1;
            for (int i = h; i >= 3; i--) {
                int cnt = n >> i;
                cur += (i - 2) * (pref[pos] - pref[pos - cnt]), pos -= cnt;
            }
            ans = max(ans, cur);
        }
        cout << ans << '\n';
    }
}