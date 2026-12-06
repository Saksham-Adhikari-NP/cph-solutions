#include <bits/stdc++.h>
using namespace std;
#define ll long long

//ordered set; 
#include <ext/pb_ds/assoc_container.hpp>
using namespace __gnu_pbds;
typedef tree<int,null_type,less<int>,rb_tree_tag,
tree_order_statistics_node_update> indexed_set;

#define int long long
#define vi vector<int>  
#define all(a) (a).begin(), (a).end() 
#define rall(a) (a).rbegin(), (a).rend()
#define sz(x) ((int)x.size())
#define Unique(x) sort(all(x)); (x).erase(unique(all(x)),x.end())

// bitmanip shortcuts 
int hsetbit (int a ) { return (63 - __builtin_clzll(a)) ; } 
int lsetbit (int n ) { return (n & -n) ; }
int setbit (int n) { return __builtin_popcountll(n); } 


const int MAXN = 2e5+5;
const int INF = 1e18;
const int MOD = 1e9+7; 


// vector io
template<typename T>
istream& operator >> (istream& s, vector<T>& v){ for(auto &x: v) s >> x; return s; }
template<typename T>
ostream& operator << (ostream& s, const vector<T>& v){ for(auto &x: v) s << x << ' '; return s; }

inline void printYN(bool t) { cout << (t ? "YES" : "NO" ) << endl; }

struct Edge {
    int to;
    long long weight;
};

using Graph = std::vector<std::vector<int>>;
using WeightedGraph = std::vector<std::vector<Edge>>;

 int dx[]={0,0,1,-1};
 int dy[]={1,-1,0,0};
 string ds="RLDU";
int get_dir_idx(char c) {
    if (c == 'R') return 0;
    if (c == 'L') return 1;
    if (c == 'D') return 2;
    if (c == 'U') return 3;
    return -1;
}

using pii = pair<int, int>;

void solve () 
{
    // solve here
    int n ;cin >>n ; 
    vector<vector<int>> adj(n+1) ;

    for(int i = 0 ; i<n ; i++) {
        int x ; cin >> x ; 
        adj[i+1].push_back(x) ;  
    }

    vector<int> ans(n+1,-1) ; 
    for(int  node = 1 ; node<n+1 ; node++) {
        vector<int> dist(n+1,-1) ; 
        queue<int> q ; 

        dist[node] = 0 ; 
        q.push(node) ; 

        while(!q.empty()) {
            int u = q.front()  ; 
            q.pop() ; 

            for(auto v : adj[u]) {
                if(v == node) {
                    ans[node] = dist[u] +1 ; 
                    break ; 
                }
                if (dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    q.push(v);
                }
            }
            if (ans[node] != -1) break;
        }
    }
        
    int fans = 1;
    for (int i = 1; i <= n; i++) {
        if (ans[i] == -1) {
            cout << -1 ; return ; 
        }
        int req = (ans[i] % 2 == 0) ? (ans[i] / 2) : ans[i];
        fans = lcm(fans, req);
    }

    cout << fans << "\n";

}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
   // freopen("input.txt", "r", stdin);   // debug

    // init_fact(); // Uncomment if nCr needed

   {
        solve() ; 
    }

    return 0;
}

