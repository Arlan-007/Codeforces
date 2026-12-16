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

    int n, k, ans = 0; cin >> n >> k;
    ll x, a, b, c; cin >> x >> a >> b >> c;
    deque<pair<int, int>> q;
    for (int i = 0; i < n; i++) {
        if (!q.empty() && q.front().first <= i - k) q.pop_front();
        while (!q.empty() && q.back().second >= x) q.pop_back();
        q.emplace_back(i, x);
        if (i >= k - 1) ans ^= q.front().second;
        x = (a * x + b) % c;
    }
    cout << ans << '\n';
}
