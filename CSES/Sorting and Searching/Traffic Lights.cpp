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

    int x, n, p; cin >> x >> n;
    set<int> lights = {0, x};
    multiset<int> gaps = {x};
    for (int i = 0; i < n; i++) {
        cin >> p;
        auto right = lights.upper_bound(p);
        int l = *prev(right), r = *right;
        gaps.erase(gaps.find(r - l));
        gaps.insert(p - l);
        gaps.insert(r - p);
        lights.insert(p);
        cout << *gaps.rbegin() << ' ';
    }
    cout << '\n';
}
