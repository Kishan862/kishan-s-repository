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

    map<string, vector<int>> mp;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < n; j++){
            string s;
            cin >> s;

            if(mp[s].empty()){
                mp[s] = vector<int>(4, 0);
            }

            mp[s][0]++;
            mp[s][i + 1] = 1;
        }
    }

    ll a = 0, b = 0, c = 0;

    for(auto it : mp){
        vector<int> v = it.second;

        if (v[0] == 3) {
            continue;
        }
        else if (v[0] == 2) {
            if (v[1] == 1) a++;
            if (v[2] == 1) b++;
            if (v[3] == 1) c++;
        }
        else if (v[0] == 1) {
            if (v[1] == 1) a += 3;
            if (v[2] == 1) b += 3;
            if (v[3] == 1) c += 3;
        }


    }

    cout << a << " " << b << " " << c << '\n';
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}