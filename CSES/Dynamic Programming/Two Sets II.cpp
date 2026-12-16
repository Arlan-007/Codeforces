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

    int n, total; cin >> n;
    total = n * (n + 1) / 2;
    if (total % 2 != 0) {
        cout << 0 << '\n';
        return 0;
    }

    int target = total / 2;
    vector<int> dp(target + 1);
    dp[0] = 1;
    for (int x = 1; x < n; x++) {
        for (int sum = target; sum >= x; sum--) {
            dp[sum] += dp[sum - x];
            if (dp[sum] >= MOD) dp[sum] -= MOD;
        }
    }
    cout << dp[target] << '\n';
}
