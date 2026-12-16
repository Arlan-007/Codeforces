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

    vector<string> grid(8);
    for (string &row : grid) cin >> row;

    vector<int> p(8);
    iota(p.begin(), p.end(), 0);
    int ans = 0;
    do {
        bool ok = true;
        for (int i = 0; i < 8; i++) {
            if (grid[i][p[i]] == '*') ok = false;
            for (int j = 0; j < i; j++)
                if (abs(p[i] - p[j]) == i - j) ok = false;
        }
        ans += ok;
    } while (next_permutation(p.begin(), p.end()));
    cout << ans << '\n';
}
