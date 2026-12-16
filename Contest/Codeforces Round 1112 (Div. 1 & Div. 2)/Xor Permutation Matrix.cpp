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

    int t;
    cin >> t;
    while (t--) {
        int n, x; cin >> n >> x;

        if (n & n - 1 || (n == 2 && x == 1)) {
            cout << -1 << '\n';
            continue;
        }

        vector<int> p;
        int mask = !(x & 1) ? 1 : !(x & 2) ? 2 : 3;
        int bit = mask & -mask;
        for (int i = 0; i < n; i++) if (__builtin_parity(i & mask) == 0) p.push_back(i), p.push_back(i ^ bit);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) cout << (p[i] ^ p[j] ^ (i & 1 && j & 1 ? x : 0)) << ' ';
            cout << '\n';
        }
    }
}