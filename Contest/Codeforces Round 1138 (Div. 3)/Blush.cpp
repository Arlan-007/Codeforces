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
        ll a, x, k; cin >> a >> x >> k;

        auto chk = [&](ll n) {
            ll b = min(n, k + 1), q = n / b, r = n % b;
            ll climb = (b - r) * ((1LL << q) - 1) + r * ((1LL << (q + 1)) - 1);
            return climb < a + n * x;
        };

        ll lo = 0, hi = 30 * (k + 1);
        while (lo + 1 < hi) {
            ll mid = lo + (hi - lo) / 2;
            if (chk(mid)) lo = mid;
            else hi = mid;
        }
        cout << a + lo * x << '\n';
    }
}