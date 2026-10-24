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
string st[MAX];
bool v[MAX][MAX][4];
tll pre[MAX][MAX][4];
pll a, b;
deque <tll> q;
int dy[4] = {-1, 0, 1, 0}, dx[4] = {0, 1, 0, -1};

bool outrange(ll cy, ll cx){
    if(cy < 0 || cy >= n || cx < 0 || cx >= m) return 1;
    if(st[cy][cx] == '#') return 1;
    return 0;
}

void push(ll cy, ll cx, ll cd){
    char now = st[cy][cx];
    if(now == 'x'){
        for(int i = 0;i < 4;i++){
            if(i == cd) continue;
            ll ny = cy + dy[i], nx = cx + dx[i];
            if(outrange(ny, nx)) continue;
            if(v[ny][nx][i]) continue;

            pre[ny][nx][i] = {cy, cx, cd};
            v[ny][nx][i] = 1;
            q.push_back({ny, nx, i});
        }
    }
    else if(now == 'o'){
        ll ny = cy + dy[cd], nx = cx + dx[cd];
        if(outrange(ny, nx)) return;
        if(v[ny][nx][cd]) return;

        pre[ny][nx][cd] = {cy, cx, cd};
        v[ny][nx][cd] = 1;
        q.push_back({ny, nx, cd});
    }
    else{
        for(int i = 0;i < 4;i++){
            ll ny = cy + dy[i], nx = cx + dx[i];
            if(outrange(ny, nx)) continue;
            if(v[ny][nx][i]) continue;

            pre[ny][nx][i] = {cy, cx, cd};
            v[ny][nx][i] = 1;
            q.push_back({ny, nx, i});
        }
    }
}

char tf(int num){
    if(!num) return 'U';
    if(num == 1) return 'R';
    if(num == 2) return 'D';
    return 'L';
}

void run(){
    cin >> n >> m;
    for(int i = 0;i < n;i++) cin >> st[i];

    for(int i = 0;i < n;i++){
        for(int j = 0;j < m;j++){
            if(st[i][j] == 'S') a = {i, j};
            if(st[i][j] == 'G') b = {i, j};
        }
    }

    for(int i = 0;i < 4;i++){
        q.push_back({a.x, a.y, i});
        v[a.x][a.y][i] = 1;
    }

    while(!q.empty()){
        auto [cy, cx, cd] = q.front(); q.pop_front();
        push(cy, cx, cd);
    }
    
    for(int i = 0;i < 4;i++){
        if(!v[b.x][b.y][i]) continue;
        cout << "Yes" << "\n";

        ll cy = b.x, cx = b.y, cd = i;
        vector <char> result;
        while(1){
            if(cy == a.x && cx == a.y) break;
            auto& [py, px, pd] = pre[cy][cx][cd];
            result.push_back(tf(cd));
            cy = py; cx = px; cd = pd;
        }

        reverse(all(result));
        for(auto& i : result) cout << i;
        return;
    }

    cout << "No";
}

int main() {
    fastio; // cin >> t;
    while(t--) run(); 

    return 0;
}
