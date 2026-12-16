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

struct Trie {
    vector<array<int, 2>> next = {{0, 0}};

    void add(int x) {
        int node = 0;
        for (int b = 29; b >= 0; b--) {
            int bit = (x >> b) & 1;
            if (next[node][bit] == 0) {
                next[node][bit] = next.size();
                next.push_back({0, 0});
            }
            node = next[node][bit];
        }
    }

    int best(int x) const {
        int node = 0, ans = 0;
        for (int b = 29; b >= 0; b--) {
            int bit = (x >> b) & 1, other = bit ^ 1;
            if (next[node][other] != 0) {
                ans |= 1 << b;
                node = next[node][other];
            } else node = next[node][bit];
        }
        return ans;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, x, pref = 0, ans = 0; cin >> n;
    Trie trie;
    trie.next.reserve(30 * (n + 1));
    trie.add(0);
    for (int i = 0; i < n; i++) {
        cin >> x;
        pref ^= x;
        ans = max(ans, trie.best(pref));
        trie.add(pref);
    }
    cout << ans << '\n';
}
