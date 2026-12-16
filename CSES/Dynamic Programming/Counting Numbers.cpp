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

ll countValid(ll n) {
    if (n < 0) return 0;
    string digits = to_string(n);
    vector<array<ll, 2>> dp(11);
    dp[10][1] = 1;

    for (char c : digits) {
        int bound = c - '0';
        vector<array<ll, 2>> next(11);
        for (int prev = 0; prev <= 10; prev++) {
            for (int tight = 0; tight <= 1; tight++) {
                int limit = 9;
                if (tight) limit = bound;
                for (int d = 0; d <= limit; d++) {
                    if (d == prev) continue;
                    int last = d;
                    if (prev == 10 && d == 0) last = 10;
                    next[last][tight && d == bound] += dp[prev][tight];
                }
            }
        }
        dp.swap(next);
    }

    ll ans = 0;
    for (auto [loose, tight] : dp) ans += loose + tight;
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    ll a, b; cin >> a >> b;
    cout << countValid(b) - countValid(a - 1) << '\n';
}
