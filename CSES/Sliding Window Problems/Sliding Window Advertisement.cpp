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

struct Line {
    ll slope = 0, offset = 0;

    ll value(int x) const {
        return slope * x + offset;
    }
};

struct LiChao {
    vector<Line> tree;
    int n;

    explicit LiChao(int n) : tree(4 * n), n(n) {}

    void insert(int node, int l, int r, Line line) {
        int mid = (l + r) / 2;
        if (line.value(mid) > tree[node].value(mid)) swap(line, tree[node]);
        if (l == r) return;
        if (line.value(l) > tree[node].value(l)) insert(2 * node, l, mid, line);
        else if (line.value(r) > tree[node].value(r)) insert(2 * node + 1, mid + 1, r, line);
    }

    void add(int node, int l, int r, int from, int to, Line line) {
        if (to < l || r < from) return;
        if (from <= l && r <= to) {
            insert(node, l, r, line);
            return;
        }
        int mid = (l + r) / 2;
        add(2 * node, l, mid, from, to, line);
        add(2 * node + 1, mid + 1, r, from, to, line);
    }

    void add(int from, int to, Line line) {
        if (from <= to) add(1, 0, n - 1, from, to, line);
    }

    ll get(int node, int l, int r, int x) const {
        ll ans = tree[node].value(x);
        if (l == r) return ans;
        int mid = (l + r) / 2;
        if (x <= mid) return max(ans, get(2 * node, l, mid, x));
        return max(ans, get(2 * node + 1, mid + 1, r, x));
    }

    ll get(int x) const {
        return get(1, 0, n - 1, x);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, k; cin >> n >> k;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    vector<int> left(n), right(n), st;
    for (int i = 0; i < n; i++) {
        while (!st.empty() && a[st.back()] >= a[i]) st.pop_back();
        left[i] = 0;
        if (!st.empty()) left[i] = st.back() + 1;
        st.push_back(i);
    }
    st.clear();
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && a[st.back()] >= a[i]) st.pop_back();
        right[i] = n - 1;
        if (!st.empty()) right[i] = st.back() - 1;
        st.push_back(i);
    }

    LiChao tree(n - k + 1);
    for (int i = 0; i < n; i++) {
        int l = left[i], r = right[i];
        int first = min(l, r - k + 1), last = max(l, r - k + 1);
        ll h = a[i];
        tree.add(l - k + 1, first - 1, {h, h * (k - l)});
        tree.add(first, last, {0, h * min(k, r - l + 1)});
        tree.add(last + 1, r, {-h, h * (r + 1)});
    }

    for (int i = 0; i <= n - k; i++) cout << tree.get(i) << ' ';
    cout << '\n';
}
