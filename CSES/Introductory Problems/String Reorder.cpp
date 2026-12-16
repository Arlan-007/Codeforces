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

    string s; cin >> s;
    vector<int> cnt(26);
    for (char c : s) cnt[c - 'A']++;

    int rem = s.size(), prev = -1;
    if (*max_element(cnt.begin(), cnt.end()) > (rem + 1) / 2) {
        cout << "-1\n";
        return 0;
    }

    for (char &c : s) {
        int pick = max_element(cnt.begin(), cnt.end()) - cnt.begin();
        if (cnt[pick] <= rem / 2) {
            pick = 0;
            while (cnt[pick] == 0 || pick == prev) pick++;
        }
        c = 'A' + pick;
        cnt[pick]--;
        prev = pick;
        rem--;
    }
    cout << s << '\n';
}
