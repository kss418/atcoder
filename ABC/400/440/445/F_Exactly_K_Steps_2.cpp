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
constexpr ll MAX = 101; // SET MAX SIZE
constexpr ll MOD = 998244353;
ll a[MAX][MAX][31], tmp1[MAX], tmp2[MAX];

void run(){
    cin >> n >> m; memset(a, 0x3f, sizeof(a));
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= n;j++) cin >> a[i][j][0];
    }

    for(int i = 1;i <= 30;i++){
        for(int j = 1;j <= n;j++){
            for(int k = 1;k <= n;k++){
                for(int l = 1;l <= n;l++){
                    ll now = a[j][l][i - 1] + a[l][k][i - 1];
                    a[j][k][i] = min(a[j][k][i], now);
                }
            }
        }
    }

    for(int i = 1;i <= n;i++){
        memset(tmp1, 0x3f, sizeof(tmp1));
        tmp1[i] = 0;

        for(int j = 0;j < 31;j++){
            if(!(m & (1ll << j))) continue;
            memset(tmp2, 0x3f, sizeof(tmp2));

            for(int k = 1;k <= n;k++){
                for(int l = 1;l <= n;l++){
                    ll now = tmp1[k] + a[k][l][j];
                    tmp2[l] = min(tmp2[l], now);
                }
            }

            for(int k = 1;k <= n;k++) tmp1[k] = tmp2[k];
        }

        cout << tmp1[i] << "\n";
    }
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}