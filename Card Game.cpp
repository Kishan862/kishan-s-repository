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
    int a1, a2, b1, b2;
    cin >> a1 >> a2 >> b1 >> b2;

    int ans = 0;

    int a[2] = {a1, a2};
    int b[2] = {b1, b2};

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            int winsA = 0, winsB = 0;

            if (a[i] > b[j]) winsA++;
            else if (a[i] < b[j]) winsB++;

            if (a[1-i] > b[1-j]) winsA++;
            else if (a[1-i] < b[1-j]) winsB++;

            if (winsA > winsB) ans++;
        }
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