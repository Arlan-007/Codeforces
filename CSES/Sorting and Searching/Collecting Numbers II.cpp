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

    int n, m, l, r, ans = 1; cin >> n >> m;
    vector<int> a(n + 1), pos(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pos[a[i]] = i;
    }

    for (int x = 1; x < n; x++)
        if (pos[x] > pos[x + 1]) ans++;

    for (int i = 0; i < m; i++) {
        cin >> l >> r;
        int x = a[l], y = a[r];
        set<int> pairs = {x - 1, x, y - 1, y};
        for (int p : pairs)
            if (p >= 1 && p < n && pos[p] > pos[p + 1]) ans--;

        swap(a[l], a[r]);
        swap(pos[x], pos[y]);

        for (int p : pairs)
            if (p >= 1 && p < n && pos[p] > pos[p + 1]) ans++;
        cout << ans << '\n';
    }
}
