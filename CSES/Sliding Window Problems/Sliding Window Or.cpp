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
    vector<int> v(n), suffix(n);
    for (int &y : v) {
        y = x;
        x = (a * x + b) % c;
    }

    for (int l = 0; l < n; l += k) {
        int r = min(l + k, n), bits = 0;
        for (int i = r - 1; i >= l; i--) {
            bits |= v[i];
            suffix[i] = bits;
        }
    }

    for (int l = 0; l < n; l += k) {
        int r = min(l + k, n), bits = 0;
        for (int i = l; i < r; i++) {
            bits |= v[i];
            if (i >= k - 1) ans ^= suffix[i - k + 1] | bits;
        }
    }
    cout << ans << '\n';
}
