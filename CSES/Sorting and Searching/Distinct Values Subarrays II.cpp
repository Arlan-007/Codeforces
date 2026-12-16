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

    int n, k, l = 0; cin >> n >> k;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    ll ans = 0;
    map<int, int> cnt;
    for (int r = 0; r < n; r++) {
        cnt[a[r]]++;
        while ((int) cnt.size() > k) {
            int x = a[l];
            cnt[x]--;
            if (cnt[x] == 0) cnt.erase(x);
            l++;
        }
        ans += r - l + 1;
    }
    cout << ans << '\n';
}
