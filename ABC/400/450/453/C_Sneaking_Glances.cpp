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
constexpr ll MAX = 201010; // SET MAX SIZE
constexpr ll MOD = 998244353;
ll a[MAX], result;

bool chk(ll pre, ll nxt){
    if(pre >= 0 && nxt < 0) return 1;
    if(nxt >= 0 && pre < 0) return 1;
    return 0;
}

void run(){
    cin >> n; 
    for(int i = 0;i < n;i++) cin >> a[i];

    for(int i = 0;i < (1ll << n);i++){
        ll now = 0, cnt = 0;
        for(int j = 0;j < n;j++){
            bool bit = i & (1ll << j);
            ll tmp = now;
            now += (bit ? a[j] : -a[j]);
            cnt += chk(tmp, now);
        }

        result = max(result, cnt);
    }

    cout << result;
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}
