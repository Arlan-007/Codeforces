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

    ll n, t; cin >> n >> t;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    ll fastest = *min_element(a.begin(), a.end());
    ll l = 0, r = t * fastest;
    while (l < r) {
        ll mid = l + (r - l) / 2, made = 0;
        for (int x : a) {
            made += mid / x;
            if (made >= t) break;
        }
        if (made >= t) r = mid;
        else l = mid + 1;
    }
    cout << l << '\n';
}
