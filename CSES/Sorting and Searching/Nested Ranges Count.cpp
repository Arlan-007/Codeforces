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

struct Fenwick {
    vector<int> bit;

    explicit Fenwick(int n) : bit(n + 1) {}

    void add(int i) {
        while (i < (int) bit.size()) {
            bit[i]++;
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

    int n; cin >> n;
    vector<Range> a(n);
    vector<int> ends(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i].l >> a[i].r;
        a[i].id = i;
        ends[i] = a[i].r;
    }
    sort(a.begin(), a.end(), [](const Range &x, const Range &y) {
        if (x.l != y.l) return x.l < y.l;
        return x.r > y.r;
    });
    sort(ends.begin(), ends.end());
    ends.erase(unique(ends.begin(), ends.end()), ends.end());

    vector<int> contains(n), contained(n);
    Fenwick later(ends.size()), earlier(ends.size());
    for (int i = n - 1; i >= 0; i--) {
        int r = lower_bound(ends.begin(), ends.end(), a[i].r) - ends.begin() + 1;
        contains[a[i].id] = later.sum(r);
        later.add(r);
    }
    for (int i = 0; i < n; i++) {
        int r = lower_bound(ends.begin(), ends.end(), a[i].r) - ends.begin() + 1;
        contained[a[i].id] = i - earlier.sum(r - 1);
        earlier.add(r);
    }

    for (int x : contains) cout << x << ' ';
    cout << '\n';
    for (int x : contained) cout << x << ' ';
    cout << '\n';
}
