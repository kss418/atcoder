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

map <pll, ll> cnt;
map <pll, bool> use;
vector <pll> arr;
ll result, ind[MAX];
vector <ll> num[MAX];

void run(){
    cin >> n >> m; 
    for(int i = 1;i <= m;i++){
        int s, e; cin >> s >> e;
        cnt[{s, e}]++;
        arr.push_back({s, e});
        ind[s]++; ind[e]++;
    }

    for(int i = 1;i <= n;i++) num[ind[i]].push_back(i);
    
    sort(all(arr));
    arr.erase(unique(all(arr)), arr.end());

    for(auto& [s, e] : arr){
        result += ((ind[s] + ind[e] - cnt[{s, e}]) == m);
    }

    for(int i = 0;i <= m;i++){
        for(auto& j : num[i]){
            for(auto& k : num[m - i]){
                if(j == k) continue;
                if(cnt[{j, k}] || cnt[{k, j}]) continue;
                if(use[{j, k}] || use[{k, j}]) continue;
                use[{j, k}] = use[{k, j}] = 1;
                result++;
            }
        }
    }

    cout << result;
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}