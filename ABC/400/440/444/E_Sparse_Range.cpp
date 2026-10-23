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
constexpr ll MAX = 401010; // SET MAX SIZE
constexpr ll MOD = 998244353;
ll a[MAX], result;
multiset <ll> ms;

void run(){
    cin >> n >> m; 
    for(int i = 1;i <= n;i++) cin >> a[i];

    ll idx = 1;
    ms.insert(MINF);
    ms.insert(INF);
    for(int i = 1;i <= n;i++){
        while(idx <= n){
            auto lb = *--ms.lower_bound(a[idx]);
            auto ub = *ms.lower_bound(a[idx]);
            if(a[idx] - lb < m || ub - a[idx] < m) break;
            ms.insert(a[idx]);
            idx++;
        }  

        result += ms.size() - 2;
        ms.erase(ms.find(a[i]));
    }

    cout << result;
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}