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

string path;
vector<array<bool, 9>> used(9);
const string dirs = "UDLR";
const array<int, 4> dr = {-1, 1, 0, 0}, dc = {0, 0, -1, 1};

int countPaths(int r, int c, int i) {
    if (r == 7 && c == 1) return i == 48;
    if (i == 48) return 0;

    bool up = used[r - 1][c], down = used[r + 1][c];
    bool left = used[r][c - 1], right = used[r][c + 1];
    if (up && down && !left && !right) return 0;
    if (left && right && !up && !down) return 0;

    used[r][c] = true;
    int ans = 0;
    for (int d = 0; d < 4; d++) {
        int x = r + dr[d], y = c + dc[d];
        if (!used[x][y] && (path[i] == '?' || path[i] == dirs[d]))
            ans += countPaths(x, y, i + 1);
    }
    used[r][c] = false;
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> path;
    for (int i = 0; i < 9; i++) {
        used[0][i] = true;
        used[8][i] = true;
        used[i][0] = true;
        used[i][8] = true;
    }
    cout << countPaths(1, 1, 0) << '\n';
}
