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

int N, B;
vector<int> a, mx, lazy;

void rebuild(int b) {
    int lo = b * B, hi = min(N, lo + B); mx[b] = 0;
    for (int i = lo; i < hi; i++) mx[b] = max(mx[b], a[i]);
}

void add(int l, int r, int val) {
    if (l > r) return;
    int bl = l / B, br = r / B;

    if (bl == br) {
        for (int i = l; i <= r; i++) a[i] += val;
        rebuild(bl);
        return;
    }

    for (int i = l; i < (bl + 1) * B; i++) a[i] += val; rebuild(bl);
    for (int b = bl + 1; b < br; b++) lazy[b] += val;
    for (int i = br * B; i <= r; i++) a[i] += val; rebuild(br);
}

int getmax(int l, int r) {
    int ans = 0, bl = l / B, br = r / B;

    if (bl == br) {
        for (int i = l; i <= r; i++) ans = max(ans, a[i] + lazy[bl]);
        return ans;
    }

    for (int i = l; i < (bl + 1) * B; i++) ans = max(ans, a[i] + lazy[bl]);
    for (int b = bl + 1; b < br; b++) ans = max(ans, mx[b] + lazy[b]);
    for (int i = br * B; i <= r; i++) ans = max(ans, a[i] + lazy[br]);
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, ans = 0, blocks = 0; cin >> n;
        vector<int> p(2 * n), pos(n + 2, 2 * n), seen(n + 2);
        for (int i = 0; i < n; i++) cin >> p[i], p[i + n] = p[i];

        N = 2 * n, B = sqrt(N);
        int nb = (N + B - 1) / B;
        a.assign(N, 0), mx.assign(nb, 0), lazy.assign(nb, 0);

        for (int i = n - 1; i < 2 * n - 1; i++) {
            int v = p[i];
            blocks += 1 - seen[v - 1] - seen[v + 1];
            seen[v] = 1, pos[v] = i, a[i] = blocks;
        }
        for (int b = 0; b < nb; b++) rebuild(b);

        for (int i = n - 1; i >= 0; i--) {
            if (i < n - 1) {
                int v = p[i], r = i + n - 1;
                add(i, r, 1);
                add(pos[v - 1], r, -1);
                add(pos[v + 1], r, -1);
                pos[v] = i;
            }
            if (getmax(i, i + n - 1) <= 2) ans++;
        }
        cout << ans << '\n';
    }
}