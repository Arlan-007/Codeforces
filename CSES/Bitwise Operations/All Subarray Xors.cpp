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

void transform(vector<ll> &a) {
    int n = a.size();
    for (int len = 1; len < n; len *= 2) {
        for (int start = 0; start < n; start += 2 * len) {
            for (int i = start; i < start + len; i++) {
                ll x = a[i], y = a[i + len];
                a[i] = x + y;
                a[i + len] = x - y;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, x, size = 1, mx = 0; cin >> n;
    vector<int> pref(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> x;
        pref[i] = pref[i - 1] ^ x;
        mx = max(mx, pref[i]);
    }
    while (size <= mx) size *= 2;

    vector<ll> cnt(size);
    for (int x : pref) cnt[x]++;
    transform(cnt);
    for (ll &x : cnt) x *= x;
    transform(cnt);
    cnt[0] -= 1LL * (n + 1) * size;

    vector<int> ans;
    for (int i = 0; i < size; i++)
        if (cnt[i] > 0) ans.push_back(i);

    cout << ans.size() << '\n';
    for (int x : ans) cout << x << ' ';
    cout << '\n';
}
