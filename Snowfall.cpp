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
    ll n;
    cin >> n;

    vi a, b, c, d, ans;

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;

        if(x % 6 == 0) a.pb(x);
        else if(x % 2 == 0 && x % 3 != 0) b.pb(x);
        else if(x % 3 == 0 && x % 2 != 0) c.pb(x);
        else d.pb(x);

    }

    for(auto x : a) ans.pb(x);
    for(auto x : b) ans.pb(x);
    for(auto x : d) ans.pb(x);
    for(auto x : c) ans.pb(x);


    for(auto x : ans){
        cout << x << " ";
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