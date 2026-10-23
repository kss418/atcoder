#include <bits/stdc++.h>
#define fastio cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
#define all(x) (x).begin(), (x).end()
#define x first 
#define y second
using namespace std; using ll = long long; using u64 = uint64_t;
using ld = long double; using pld = pair<ld, ld>;
using i128 = __int128_t; using f128 = __float128; 
using pll = pair<ll, ll>; using tll = tuple<ll, ll, ll>;
ll n, m, k, t = 1; string s;

constexpr ll INF = 0x3f3f3f3f3f3f3f3f;
constexpr ll MINF = 0xc0c0c0c0c0c0c0c0;
constexpr ll MAX = 301010; // SET MAX SIZE
constexpr ll MOD = 998244353;
ll a[MAX], mx, mn = INF;
vector <ll> result;

bool chk(ll cur){
    ll idx = 1;
    for(int i = n;i >= idx;i--){
        if(a[i] == cur) continue;
        if(i == idx) return 0;
        if(a[i] + a[idx] != cur) return 0;
        idx++;
    }

    return 1;
}

void run(){
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        mx = max(mx, a[i]);
        mn = min(mn, a[i]);
    }
    
    if(n == 1){
        cout << mx;
        return;
    }

    sort(a + 1, a + n + 1);
    if(chk(mx)) result.push_back(mx);
    if(chk(mx + mn)) result.push_back(mx + mn);

    result.erase(unique(all(result)), result.end());
    for(auto& i : result) cout << i << " ";
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}