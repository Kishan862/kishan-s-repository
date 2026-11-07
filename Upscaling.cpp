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

    ll m = 2 * n;
    vector<vector<char>> checkerboard(m, vector<char>(m));

    bool isPrevDot = false;
    bool isPrevDotSq = false;

    for(int i = 0; i < m; i += 2){
        if(isPrevDotSq){
            isPrevDot = false;
        }
        else{
            isPrevDot = true;
        }
        isPrevDotSq = !isPrevDotSq;
        for(int j = 0; j < m; j += 2){
            
            if(isPrevDot){
                checkerboard[i][j] = '#';
                checkerboard[i + 1][j] = '#';
                checkerboard[i][j + 1] = '#';
                checkerboard[i + 1][j + 1] = '#';

                isPrevDot = false;
            }
            else{
                checkerboard[i][j] = '.';
                checkerboard[i + 1][j] = '.';
                checkerboard[i][j + 1] = '.';
                checkerboard[i + 1][j + 1] = '.';

                isPrevDot = true;
            }

        }

        
    }

    for(auto x : checkerboard){
        for(auto y : x){
            cout <<  y;
        }
        cout << '\n';
    }
    
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}