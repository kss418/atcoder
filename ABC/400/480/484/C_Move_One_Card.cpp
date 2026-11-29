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
ll a[MAX], b[MAX], tmp[2][MAX], num[MAX];

void rot(ll idx, ll v){
    for(int i = 0;i < idx;i++) num[(i + v + idx) % idx] = tmp[0][i]; 
    for(int i = 0;i < idx;i++) tmp[0][i] = num[i];
}

void run(){
    cin >> n; 
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++) cin >> b[i];

    ll l = 0, r = n + 1;
    for(int i = 1;i <= n;i++){
        if(a[i] != b[i]) break;
        l++;
    }

    for(int i = n;i >= 1;i--){
        if(a[i] != b[i]) break;
        r--;
    }  

    for(int i = l + 1;i <= r - 1;i++){
        tmp[0][i - l - 1] = a[i];
        tmp[1][i - l - 1] = b[i];
    }

    if(l >= r){
        cout << "Yes";
        return;
    }

    bool flag = 1, result = 0;
    rot(r - l - 1, 1);
    for(int i = 0;i <= r - l - 2;i++){
        if(tmp[0][i] == tmp[1][i]) continue;
        flag = 0;
    }

    result |= flag; flag = 1;
    rot(r - l - 1, -2);
    for(int i = 0;i <= r - l - 2;i++){
        if(tmp[0][i] == tmp[1][i]) continue;
        flag = 0;
    }
    result |= flag;

    cout << (result ? "Yes" : "No");
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}