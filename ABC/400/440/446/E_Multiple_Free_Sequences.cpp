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
constexpr ll MAX = 1010; // SET MAX SIZE
constexpr ll MOD = 998244353;
vector <pll> adj[MAX][MAX];
bool v[MAX][MAX];

void dfs(int a, int b){
    if(v[a][b]) return; v[a][b] = 1;
    for(auto& [na, nb] : adj[a][b]) dfs(na, nb);
}

void run(){
    ll a, b; cin >> m >> a >> b;
    for(int i = 0;i < m;i++){
        for(int j = 0;j < m;j++){
            ll nxt = (a * j + i * b) % m;
            adj[j][nxt].push_back({i, j});
        }
    }

    for(int i = 0;i < m;i++){
        dfs(0, i); dfs(i, 0);
    }   

    ll result = 0;
    for(int i = 0;i < m;i++){
        for(int j = 0;j < m;j++){
            if(v[i][j]) continue;
            result++;
        }
    }

    cout << result;
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}
