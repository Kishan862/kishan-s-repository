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
    ll n, q;
    cin >> n >> q;

    vll a(n + 5, 0), b(n + 5, 0);
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }

    for(int i = 1; i <= n; i++){
        cin >> b[i];
    }

    vll preSum(n + 5);
    preSum[0] = 0;
    
    for(int i = n; i > 0; i--){
        a[i] = max({a[i], a[i + 1], b[i]});
    }

    for(int i = 1; i <= n; i++){
        preSum[i] = preSum[i - 1] + a[i];
    }



    while(q--){
        ll l, r;
        cin >> l >> r;

        ll ans = preSum[r] - preSum[l - 1];

        cout << ans << " ";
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