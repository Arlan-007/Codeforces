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

    int n, x, size = 1; cin >> n;
    while (size <= n) size *= 2;
    vector<int> cnt(size);
    for (int i = 0; i < n; i++) {
        cin >> x;
        cnt[x]++;
    }

    for (int bit = 1; bit < size; bit *= 2)
        for (int mask = 0; mask < size; mask++)
            if (!(mask & bit)) cnt[mask] += cnt[mask | bit];

    vector<int> powers(n + 1);
    powers[0] = 1;
    for (int i = 1; i <= n; i++) powers[i] = 2 * powers[i - 1] % MOD;
    for (int &x : cnt) x = powers[x] - 1;

    for (int bit = 1; bit < size; bit *= 2) {
        for (int mask = 0; mask < size; mask++) {
            if (mask & bit) continue;
            cnt[mask] -= cnt[mask | bit];
            if (cnt[mask] < 0) cnt[mask] += MOD;
        }
    }
    for (int i = 0; i <= n; i++) cout << cnt[i] << ' ';
    cout << '\n';
}
