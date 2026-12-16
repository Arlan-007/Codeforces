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

    int n, k, ans = 0; cin >> n >> k;
    vector<pair<int, int>> movies(n);
    for (auto &[end, start] : movies) cin >> start >> end;
    sort(movies.begin(), movies.end());

    multiset<int> freeAt;
    for (int i = 0; i < k; i++) freeAt.insert(0);
    for (auto [end, start] : movies) {
        auto it = freeAt.upper_bound(start);
        if (it == freeAt.begin()) continue;
        it--;
        freeAt.erase(it);
        freeAt.insert(end);
        ans++;
    }
    cout << ans << '\n';
}
