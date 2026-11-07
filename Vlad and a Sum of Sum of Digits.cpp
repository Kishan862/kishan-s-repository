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

ll sumDigits(ll x){
    ll sum = 0;

    while(x){
        sum += (x % 10);
        x /= 10;
    }

    return sum;
}

const ll N = 2e5;
vector<ll> ans(N);

void precompute(){
    ans[0] = 0;
    ans[1] = 1;
    for(int i = 2; i <= N; i++){
        ans[i] = sumDigits(i) + ans[i - 1];
    }

}
void solve() {
    ll n;
    cin >> n;

    cout << ans[n] << '\n';
}

int main() {
    fast_io;

    precompute();

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}