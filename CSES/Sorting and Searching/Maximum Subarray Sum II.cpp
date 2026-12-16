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

    int n, a, b, x; cin >> n >> a >> b;
    vector<ll> pref(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> x;
        pref[i] = pref[i - 1] + x;
    }

    ll ans = NEG;
    deque<int> q;
    for (int r = a; r <= n; r++) {
        int l = r - a;
        while (!q.empty() && pref[q.back()] >= pref[l]) q.pop_back();
        q.push_back(l);

        while (q.front() < r - b) q.pop_front();
        ans = max(ans, pref[r] - pref[q.front()]);
    }
    cout << ans << '\n';
}
