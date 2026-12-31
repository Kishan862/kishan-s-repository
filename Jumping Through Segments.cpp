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
bool check(int k, vector<vector<ll>> &range){
    ll ll = 0, rr = 0;

    for(auto &x : range){
        ll = max(ll - k, x[0]);
        rr = min(rr + k, x[1]);

        if(ll > rr) return false;

    }

    return true;
}
void solve() {
    ll n;
    cin >> n;

    vector<vector<ll>> range;
    for(int i =0 ; i < n; i++){
        ll l, r;
        cin >> l >> r;
        range.pb({l, r});
        
    }

    ll low = -1, high = 1e9;
    while(low <= high){
        ll mid = low + (high - low) / 2;

        if(check(mid, range)){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    cout << low << '\n';
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}