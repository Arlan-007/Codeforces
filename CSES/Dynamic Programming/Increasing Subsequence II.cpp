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

    void add(int i, int x) {
        while (i < (int) bit.size()) {
            bit[i] += x;
            if (bit[i] >= MOD) bit[i] -= MOD;
            i += i & -i;
        }
    }

    int sum(int i) const {
        int ans = 0;
        while (i > 0) {
            ans += bit[i];
            if (ans >= MOD) ans -= MOD;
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
    vector<int> a(n);
    for (int &x : a) cin >> x;

    vector<int> vals = a;
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    Fenwick tree(vals.size());
    for (int x : a) {
        int rank = lower_bound(vals.begin(), vals.end(), x) - vals.begin() + 1;
        tree.add(rank, (tree.sum(rank - 1) + 1) % MOD);
    }
    cout << tree.sum(vals.size()) << '\n';
}
