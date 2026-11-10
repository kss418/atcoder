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

bool v[MAX];
vector <int> adj[MAX], rev[MAX];
set <int> num;
int cnt;

void dfs(int cur, int i){
    if(v[cur]) return; v[cur] = 1; cnt++;
    for(auto& nxt : adj[cur]) if(nxt <= i) dfs(nxt, i);
}

void run(){
    cin >> n >> m;
    while(m--){
        int s, e; cin >> s >> e;
        adj[s].push_back(e);
        rev[e].push_back(s);
    }

    v[1] = cnt = 1;
    for(int i = 1;i <= n;i++){
        if(num.find(i) != num.end()) num.erase(i);

        for(auto& nxt : rev[i]){
            if(nxt <= i && v[nxt]){
                if(!v[i]) cnt++;
                v[i] = 1;
            }
        }
        
        for(auto& nxt : adj[i]){
            if(nxt > i) num.insert(nxt);
            if(nxt <= i && v[i]) dfs(nxt, i);
        }

        cout << (cnt == i ? (int)num.size() : -1) << "\n";
    }
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}
