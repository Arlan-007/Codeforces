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

    int n, k, size = 1, rank = 0; cin >> n >> k;
    while (size < n) size *= 2;

    vector<int> tree(2 * size);
    for (int i = 0; i < n; i++) tree[size + i] = 1;
    for (int i = size - 1; i > 0; i--) tree[i] = tree[2 * i] + tree[2 * i + 1];

    for (int rem = n; rem > 0; rem--) {
        rank = (rank + k) % rem;

        int i = 1, j = rank;
        while (i < size) {
            int left = 2 * i;
            if (j < tree[left]) i = left;
            else {
                j -= tree[left];
                i = left + 1;
            }
        }

        cout << i - size + 1 << ' ';
        while (i > 0) {
            tree[i]--;
            i /= 2;
        }
    }
    cout << '\n';
}
