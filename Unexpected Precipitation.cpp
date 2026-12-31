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

    vll x(n), y(n);

    for(int i = 0; i < n; i++){
        cin >> x[i];
    }

    for(int i = 0; i < n; i++){
        cin >> y[i];
    }

    int s = 0, a = n-1;
    ll d = 0;
    ll s1 = 0, s2 = 0;

    char control = 's';
    ll curr;
    int i = 0;
    while(i < n){
        if(control == 's'){
            curr = s1 + x[s] - s2 - y[a];
            if(curr >= 0){
                s1 += x[s];
                s2 += y[a];

                s++;
                a--;
            }
            else{
                swap(s, a);
                s--;
                a++;
                control = 'a';
            }
        }
        else{
            
            curr = s1 + y[s] - s2 - x[a];
            if(curr <= 0){
                s2 += x[s];
                s1 += y[a];

                a++;
                s--;
            }
            else{
                swap(s, a);
                a--;
                s++;
                control = 's';
            }

        }

        i++;
        
    }
    d = s1 - s2;
    if(d > 0){
        cout << "SUNNY" << '\n';
    }
    else if(d < 0){
        cout << "AUBREY" << '\n';
    }
    else{
        cout << "DRAW" << '\n';
    }
    
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}