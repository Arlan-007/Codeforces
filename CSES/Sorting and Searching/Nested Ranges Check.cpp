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

struct Range {
    int l, r, id;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n; cin >> n;
    vector<Range> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i].l >> a[i].r;
        a[i].id = i;
    }
    sort(a.begin(), a.end(), [](const Range &x, const Range &y) {
        if (x.l != y.l) return x.l < y.l;
        return x.r > y.r;
    });

    vector<bool> contains(n), contained(n);
    int mn = INT_MAX, mx = 0;
    for (int i = n - 1; i >= 0; i--) {
        contains[a[i].id] = mn <= a[i].r;
        mn = min(mn, a[i].r);
    }
    for (const Range &x : a) {
        contained[x.id] = mx >= x.r;
        mx = max(mx, x.r);
    }

    for (bool x : contains) cout << x << ' ';
    cout << '\n';
    for (bool x : contained) cout << x << ' ';
    cout << '\n';
}
