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
        int n, a, b; cin >> n >> a >> b;
        int k = a + b;
        if (k > n || (k > 0 && min(a, b) == 0)) {
            cout << "NO\n";
            continue;
        }

        vector<int> cards(n);
        iota(cards.begin(), cards.end(), 1);
        cout << "YES\n";
        for (int x : cards) cout << x << ' ';
        cout << '\n';

        rotate(cards.begin(), cards.begin() + a, cards.begin() + k);
        for (int x : cards) cout << x << ' ';
        cout << '\n';
    }
}
