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
    const int size = 1 << 20;
    vector<int> a(n), sub(size), sup(size);
    for (int &x : a) {
        cin >> x;
        sub[x]++;
        sup[x]++;
    }

    for (int bit = 1; bit < size; bit *= 2) {
        for (int mask = 0; mask < size; mask++) {
            if (mask & bit) sub[mask] += sub[mask ^ bit];
            else sup[mask] += sup[mask | bit];
        }
    }

    int full = size - 1;
    for (int x : a) cout << sub[x] << ' ' << sup[x] << ' ' << n - sub[full ^ x] << '\n';
}
