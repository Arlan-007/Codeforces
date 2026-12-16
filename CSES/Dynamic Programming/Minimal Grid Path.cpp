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

    int n; cin >> n;
    vector<string> grid(n);
    for (string &row : grid) cin >> row;

    vector<char> cur(n), next(n);
    cur[0] = 1;
    string ans(1, grid[0][0]);
    for (int d = 1; d <= 2 * n - 2; d++) {
        int lo = max(0, d - n + 1), hi = min(n - 1, d);
        char best = 'Z';
        for (int r = lo; r <= hi; r++) {
            int c = d - r;
            next[r] = (c > 0 && cur[r]) || (r > 0 && cur[r - 1]);
            if (next[r]) best = min(best, grid[r][c]);
        }
        for (int r = lo; r <= hi; r++)
            if (grid[r][d - r] != best) next[r] = 0;
        ans += best;
        cur.swap(next);
    }
    cout << ans << '\n';
}
