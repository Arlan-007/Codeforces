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

    ll n; cin >> n;
    ll sum = n * (n + 1) / 2;
    if (sum % 2) {
        cout << "NO\n";
        return 0;
    }

    ll rem = sum / 2;
    vector<int> a, b;
    for (int i = n; i > 0; i--) {
        if (i <= rem) a.push_back(i), rem -= i;
        else b.push_back(i);
    }

    cout << "YES\n" << a.size() << '\n';
    for (int x : a) cout << x << ' ';
    cout << '\n' << b.size() << '\n';
    for (int x : b) cout << x << ' ';
    cout << '\n';
}
