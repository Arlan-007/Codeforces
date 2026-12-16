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

    int n, m, x; cin >> n >> m >> x;
    vector<int> dp(m + 2), next(m + 2);
    for (int v = 1; v <= m; v++)
        if (x == 0 || v == x) dp[v] = 1;

    for (int i = 1; i < n; i++) {
        cin >> x;
        for (int v = 1; v <= m; v++) {
            if (x == 0 || v == x) next[v] = ((ll) dp[v - 1] + dp[v] + dp[v + 1]) % MOD;
            else next[v] = 0;
        }
        dp.swap(next);
    }
    cout << accumulate(dp.begin(), dp.end(), 0LL) % MOD << '\n';
}
