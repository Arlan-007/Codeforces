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

    int n, total = 0; cin >> n;
    vector<int> a(n);
    for (int &x : a) {
        cin >> x;
        total += x;
    }

    vector<bool> dp(total + 1);
    dp[0] = true;
    for (int x : a)
        for (int sum = total; sum >= x; sum--)
            if (dp[sum - x]) dp[sum] = true;

    vector<int> ans;
    for (int sum = 1; sum <= total; sum++)
        if (dp[sum]) ans.push_back(sum);

    cout << ans.size() << '\n';
    for (int sum : ans) cout << sum << ' ';
    cout << '\n';
}
