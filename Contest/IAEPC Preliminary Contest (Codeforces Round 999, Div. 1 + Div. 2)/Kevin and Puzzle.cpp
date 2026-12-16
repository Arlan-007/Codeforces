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
const int MOD = 998244353;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<ll> a(n + 1), dp(n + 1);
        for (int i = 1; i <= n; i++) cin >> a[i]; dp[0] = 1;
        for (int i = 1; i <= n; i++) {
            if (a[i] == a[i - 1]) dp[i] += dp[i - 1];
            if (i >= 2 && a[i] == a[i - 2] + 1) dp[i] += dp[i - 2];
            dp[i] %= MOD;
        }
        cout << (dp[n] + dp[n - 1]) % MOD << '\n';
    }
}