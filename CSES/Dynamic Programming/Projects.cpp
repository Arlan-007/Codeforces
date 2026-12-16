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
    vector<array<int, 3>> projects(n);
    for (auto &[end, start, reward] : projects) cin >> start >> end >> reward;
    sort(projects.begin(), projects.end());

    vector<int> ends(n);
    vector<ll> dp(n + 1);
    for (int i = 0; i < n; i++) {
        auto [end, start, reward] = projects[i];
        int prev = lower_bound(ends.begin(), ends.begin() + i, start) - ends.begin();
        dp[i + 1] = max(dp[i], dp[prev] + reward);
        ends[i] = end;
    }
    cout << dp[n] << '\n';
}
