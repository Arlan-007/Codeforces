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
    vector<int> a(n), cnt(k + 1);
    for (int &x : a) cin >> x;

    set<int> missing;
    for (int x = 0; x <= k; x++) missing.insert(x);

    for (int i = 0; i < n; i++) {
        int x = a[i];
        if (x <= k) {
            if (cnt[x] == 0) missing.erase(x);
            cnt[x]++;
        }
        if (i >= k && a[i - k] <= k) {
            x = a[i - k];
            cnt[x]--;
            if (cnt[x] == 0) missing.insert(x);
        }
        if (i >= k - 1) cout << *missing.begin() << ' ';
    }
    cout << '\n';
}
