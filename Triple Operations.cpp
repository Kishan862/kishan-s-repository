#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <deque>
#include <string>
#include <cstring>
#include <limits>
#include <numeric>

using namespace std;

using ll = long long;
using ld = long double;

const ll MOD = 1e9 + 7;
const ll INF = 1e18;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define pb push_back
#define eb emplace_back

#define ff first
#define ss second

using pii = pair<int, int>;
using pll = pair<ll, ll>;

using vi = vector<int>;
using vll = vector<ll>;

const int N = 200000;
ll pref[N + 1];

void solve() {
    ll l, r;
    cin >> l >> r;

    ll x = l;
    ll cnt = 0;

    while (x > 0) {
        cnt++;
        x /= 3;
    }

    ll ans = 2 * cnt + pref[r] - pref[l];

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 1; i <= N; i++) {
        int x = i;
        int cnt = 0;

        while (x > 0) {
            cnt++;
            x /= 3;
        }

        pref[i] = pref[i - 1] + cnt;
    }

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}