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

    int n, x; cin >> n;
    vector<int> basis(30);
    for (int i = 0; i < n; i++) {
        cin >> x;
        for (int b = 29; b >= 0; b--) {
            if (!(x & (1 << b))) continue;
            if (basis[b] == 0) {
                basis[b] = x;
                break;
            }
            x ^= basis[b];
        }
    }

    int ans = 0;
    for (int b = 29; b >= 0; b--) ans = max(ans, ans ^ basis[b]);
    cout << ans << '\n';
}
