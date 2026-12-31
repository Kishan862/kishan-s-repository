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
    ll n, s;
    cin >> n >> s;

    ll sm = 0;
    map<ll, ll> frq;

    vll a(n);
    for(int i = 0; i < n; i++){
        ll x;
        cin >> x;

        a[i] = x;

        sm += x;
        frq[x]++;
    }

    if(sm == s){
        cout << -1 << '\n';
    }
    else if(sm > s){
        for(auto it : a){
            cout << it << " ";
        }
        cout << '\n';
    }
    else{
        if((s - sm) == 1){
            while(frq[0]--){
                cout << 0 << " ";
            }
            while(frq[2]--){
                cout << 2 << " ";
            }
            while(frq[1]--){
                cout << 1 << " ";
            }
            cout << '\n';
        }
        else{
            cout << -1 << '\n';
        }
    }
   
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}