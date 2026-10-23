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
map <ll, multiset<pll>> mx, my;
pll a[MAX], result[MAX];

void er(ll cy, ll cx, ll idx){
    my[cy].erase(my[cy].find({cx, idx}));
    mx[cx].erase(mx[cx].find({cy, idx}));
}

void dfs(ll n, ll m, ll cy, ll cx){
    if(n <= 0 || m <= 0) return;
    if(!my[n].empty()){
        auto [x, idx] = *my[n].begin();
        result[idx] = {cy, cx};
        er(n, x, idx);
        dfs(n, m - x, cy, cx + x);
    }
    else{
        auto [y, idx] = *mx[m].begin();
        result[idx] = {cy, cx};
        er(y, m, idx);
        dfs(n - y, m, cy + y, cx);
    }
}

void run(){
    cin >> n >> m >> k; 
    for(int i = 1;i <= k;i++){
        cin >> a[i].y >> a[i].x;
        mx[a[i].x].insert({a[i].y, i});
        my[a[i].y].insert({a[i].x, i});
    }

    dfs(n, m, 1, 1);
    for(int i = 1;i <= k;i++){
        auto& [y, x] = result[i];
        cout << y << " " << x << "\n";
    }
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}