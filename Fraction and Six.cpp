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
    ll n, m;
    cin >> n >> m;

    string s, t;
    cin >> s;
    cin >> t;

    if((n - m )!= 3){
        cout << "NO" << '\n';
        return;
    }

    vi frq(26, 0);

    for(auto x : s) frq[x - 'a']++;

    for(auto x : t) frq[x - 'a']--;


    bool ispossible = true;

    if(frq[18] != 1) ispossible = false;
    if(frq[8] != 1) ispossible = false;
    if(frq[23] != 1) ispossible = false;

    if(!ispossible){
        cout << "NO" << '\n';
        return;
    }


    for(int i = 0; i < 26; i++){
       if(i == 8 || i == 18 || i == 23) continue;

       if(frq[i] != 0){
            cout << "NO" << '\n';
            return;
       }
    }

    


    cout << "YES" << '\n';
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}