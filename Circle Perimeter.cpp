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
    long long r;
    cin >> r;

    long long minY = r;
    long long maxY = r;
    long long count = 0;

    for (long long x = 1; x <= r; x++) {
        while (x*x + maxY*maxY >= (r+1)*(r+1)) {
            maxY--;
        }

        while (minY > 0 &&
               x*x + (minY-1)*(minY-1) >= r*r) {
            minY--;
        }

        long long lowest = max(1LL, minY);

        if (maxY >= lowest) {
            count += maxY - lowest + 1;
        }
    }

    cout << 4 * count + 4 << '\n';
}


int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}