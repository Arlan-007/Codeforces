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

    string s, half, mid; cin >> s;
    vector<int> cnt(26);
    for (char c : s) cnt[c - 'A']++;

    for (int i = 0; i < 26; i++) {
        char c = 'A' + i;
        half.append(cnt[i] / 2, c);
        if (cnt[i] % 2) mid += c;
    }

    if (mid.size() > 1) cout << "NO SOLUTION\n";
    else cout << half << mid << string(half.rbegin(), half.rend()) << '\n';
}
