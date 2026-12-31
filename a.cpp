
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <deque>
#include <cstring>
#include <limits>
#include <numeric>
#include <iomanip>
#include <climits>

using namespace std;

using ll = long long;
using ld = long double;

const ll MOD = 1000000007LL;
const ll INF = 1e18;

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
int arr[] = {1, 2, 3, 4, 5, 6};

ll Combinations(ll sum, int n){
    if(sum > n) return 0;
    if(sum == n) return 1;

    ll ways = 0;
    for(int i = 0; i < n; i++){
        ways = (ways + Combinations(sum + arr[i], n)) % MOD;
    }

    return ways;
}

void solve() {
    int n;
    cin >> n;
    cout << Combinations(0, n);

}

int main() {

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T;

    while (T--) {
        solve();
    }

    return 0;
}