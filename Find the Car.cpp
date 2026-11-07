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
    ll n, k, q;
    cin >> n >> k >> q;

    vector<ll> a(k + 1), b(k + 1);

    a[0] = 0;
    b[0] = 0;

    for (int i = 1; i <= k; i++) {
        cin >> a[i];
    }

    for (int i = 1; i <= k; i++) {
        cin >> b[i];
    }

    while (q--) {
        ll d;
        cin >> d;

        if (d == n) {
            cout << b[k] << " ";
            continue;
        }

        int right = upper_bound(a.begin(), a.end(), d) - a.begin();
        int left = right - 1;

        ll distance = d - a[left];
        ll totalDistance = a[right] - a[left];
        ll totalTime = b[right] - b[left];

        ll time = b[left] + (distance * totalTime) / totalDistance;

        cout << time << " ";
    }

    cout << '\n';
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}