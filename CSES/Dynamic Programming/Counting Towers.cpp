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

    int t, n; cin >> t;
    const int maxN = 1'000'000;
    vector<int> joined(maxN + 1), split(maxN + 1);
    joined[1] = split[1] = 1;
    for (int i = 2; i <= maxN; i++) {
        joined[i] = (2LL * joined[i - 1] + split[i - 1]) % MOD;
        split[i] = (joined[i - 1] + 4LL * split[i - 1]) % MOD;
    }

    while (t--) {
        cin >> n;
        cout << (joined[n] + split[n]) % MOD << '\n';
    }
}
