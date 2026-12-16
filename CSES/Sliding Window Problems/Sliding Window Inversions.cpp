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

struct Fenwick {
    vector<int> bit;

    explicit Fenwick(int n) : bit(n + 1) {}

    void add(int i, int delta) {
        while (i < (int) bit.size()) {
            bit[i] += delta;
            i += i & -i;
        }
    }

    int sum(int i) const {
        int ans = 0;
        while (i > 0) {
            ans += bit[i];
            i -= i & -i;
        }
        return ans;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, k; cin >> n >> k;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    vector<int> values = a;
    sort(values.begin(), values.end());
    values.erase(unique(values.begin(), values.end()), values.end());
    for (int &x : a) x = lower_bound(values.begin(), values.end(), x) - values.begin() + 1;

    Fenwick tree(values.size());
    ll ans = 0;
    for (int i = 0; i < n; i++) {
        if (i >= k) {
            int x = a[i - k];
            ans -= tree.sum(x - 1);
            tree.add(x, -1);
        }

        ans += min(i, k - 1) - tree.sum(a[i]);
        tree.add(a[i], 1);
        if (i >= k - 1) cout << ans << ' ';
    }
    cout << '\n';
}
