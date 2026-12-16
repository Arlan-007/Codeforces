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

    multiset<int> low, high;
    int need = (k + 1) / 2;
    for (int i = 0; i < n; i++) {
        int x = a[i];
        if (low.empty() || x <= *low.rbegin()) low.insert(x);
        else high.insert(x);

        if (i >= k) {
            x = a[i - k];
            auto it = low.find(x);
            if (it != low.end()) low.erase(it);
            else high.erase(high.find(x));
        }
        if (i < k - 1) continue;

        while ((int) low.size() > need) {
            auto it = prev(low.end());
            high.insert(*it);
            low.erase(it);
        }
        while ((int) low.size() < need) {
            auto it = high.begin();
            low.insert(*it);
            high.erase(it);
        }
        cout << *low.rbegin() << ' ';
    }
    cout << '\n';
}
