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

void solve() {
    int n;
    cin >> n;

    vector<long long> b(n);

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        if (i % 2 == 0)
            b[i] = x;
        else
            b[i] = -x;
    }

    sort(b.begin(), b.end());

    long long ans = 0;

    for (int i = 0; i < n; i++) {
        if (i < n / 2)
            ans -= b[i];
        else
            ans += b[i];
    }

    cout << ans << '\n';
}


int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}