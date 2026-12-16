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

    int n, x; cin >> n >> x;
    vector<int> a(n);
    for (int &v : a) cin >> v;

    map<int, pair<int, int>> pairs;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            auto it = pairs.find(x - a[i] - a[j]);
            if (it != pairs.end()) {
                auto [l, r] = it->second;
                cout << l + 1 << ' ' << r + 1 << ' ' << i + 1 << ' ' << j + 1 << '\n';
                return 0;
            }
        }

        for (int j = 0; j < i; j++) pairs.try_emplace(a[j] + a[i], j, i);
    }
    cout << "IMPOSSIBLE\n";
}
