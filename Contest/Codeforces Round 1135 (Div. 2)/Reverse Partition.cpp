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
const int MAXN = 200005;
ll fact[MAXN], invFact[MAXN];

ll modpow(ll a, ll b) {
    ll res = 1;
    a = (a % MOD + MOD) % MOD;
    while (b) {
        if (b & 1) res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return res;
}

ll modInverse(ll n) {
    return modpow(n, MOD - 2);
}

void precompute() {
    fact[0] = 1;
    invFact[0] = 1;
    for (int i = 1; i < MAXN; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAXN - 1] = modInverse(fact[MAXN - 1]);
    for (int i = MAXN - 2; i >= 1; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}

ll nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    return fact[n] * invFact[r] % MOD * invFact[n - r] % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin >> t;
    precompute();
    while (t--) {
        int n, m, q; cin >> n >> m >> q;
        vector<ll> a(n); for (ll &x : a) cin >> x;

        ll d = 0;
        vector<pair<ll, ll>> cut;
        for (int k = 1; k < n; k++) d += a[k - 1] - a[n - k], cut.emplace_back(d, k);
        sort(cut.begin(), cut.end());

        auto count = [&](ll x, ll l, ll r) -> ll {
            return lower_bound(cut.begin(), cut.end(), pair{x, r}) - lower_bound(cut.begin(), cut.end(), pair{x, l});
        };

        ll zeros = count(0, 1, n);
        for (int qi = 0; qi < q; qi++) {
            ll i, v; cin >> i >> v;
            ll j = n + 1 - i;
            if (i > j) swap(i, j), v = -v;

            ll cnt = zeros - count(0, i, j) + count(-v, i, j);
            cout << nCr(cnt, m - 1) << '\n';
        }
    }
}