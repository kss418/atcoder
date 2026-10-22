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
constexpr ll MAX = 1010101; // SET MAX SIZE
constexpr ll MOD = 998244353;

ld pre[MAX], mn[MAX];
bool f(ld cur){
    for(int i = 1;i <= n;i++){
        pre[i] = pre[i - 1] + (s[i - 1] == 'o' ? 1 - cur : -cur);
        mn[i] = min(mn[i - 1], pre[i]);
    }

    ll cnt = 0, idx = 1;
    for(int i = 1;i <= n;i++){
        if(s[i - 1] == 'o') cnt++;
        if(cnt < m) continue;
        while(cnt >= m && idx <= i){
            if(s[idx - 1] == 'o' && cnt == m) break;
            if(s[idx - 1] == 'o') cnt--;
            idx++;
        }
        
        if(pre[i] - mn[idx - 1] >= 0) return 1;
    }

    return 0;
}

void run(){
    cin >> n >> m >> s; 

    ld lo = 0, hi = 1;
    for(int i = 1;i <= 100;i++){
        ld mid = (lo + hi) / 2;
        if(f(mid)) lo = mid;
        else hi = mid;
    }

    cout.precision(15);
    cout << lo;
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}