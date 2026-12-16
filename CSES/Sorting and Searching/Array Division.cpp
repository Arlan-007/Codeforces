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

    int n, k; cin >> n >> k;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    ll l = *max_element(a.begin(), a.end()), r = accumulate(a.begin(), a.end(), 0LL);
    while (l < r) {
        ll mid = l + (r - l) / 2, sum = 0;
        int parts = 1;
        for (int x : a) {
            if (sum + x > mid) {
                parts++;
                sum = 0;
            }
            sum += x;
        }
        if (parts <= k) r = mid;
        else l = mid + 1;
    }
    cout << l << '\n';
}
