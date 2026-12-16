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

    int n, rooms = 0; cin >> n;
    vector<tuple<int, int, int>> guests(n);
    for (int i = 0; i < n; i++) {
        int start, end; cin >> start >> end;
        guests[i] = {start, end, i};
    }
    sort(guests.begin(), guests.end());

    using Room = pair<int, int>;
    priority_queue<Room, vector<Room>, greater<Room>> busy;
    vector<int> ans(n);
    for (auto [start, end, id] : guests) {
        int room;
        if (!busy.empty() && busy.top().first < start) {
            room = busy.top().second;
            busy.pop();
        } else {
            rooms++;
            room = rooms;
        }
        busy.emplace(end, room);
        ans[id] = room;
    }

    cout << rooms << '\n';
    for (int room : ans) cout << room << ' ';
    cout << '\n';
}
