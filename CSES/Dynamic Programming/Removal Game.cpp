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
    vector<ll> a(n);
    for (ll &x : a) cin >> x;

    vector<ll> dp = a;
    for (int l = n - 2; l >= 0; l--)
        for (int r = l + 1; r < n; r++)
            dp[r] = max(a[l] - dp[r], a[r] - dp[r - 1]);

    ll sum = accumulate(a.begin(), a.end(), 0LL);
    cout << (sum + dp[n - 1]) / 2 << '\n';
}
