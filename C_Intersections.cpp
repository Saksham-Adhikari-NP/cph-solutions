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
    int n ; cin >> n ; 
    vi a(n) , b(n) ; 
    for(auto &x : a) cin >> x ;
    for (auto &x : b) cin >> x ; 

    map<int,int>  pos ; 
    
    for(int i = 0 ; i<n ;i++) {
         pos[a[i]] = i ; 
    }

    for(int i = 0 ; i<n ; i++) b[i] = pos[b[i]] ; 
    
    auto merge = [&](vi & arr , int l ,int mid, int r)-> int {
        
        vi temp; 
        
        int left = l ; 
        int right = mid + 1; 

        int inv = 0 ; 

        while(left < mid+1 &&right <= r) {
            if(arr[left] <= arr[right]) {temp.push_back(arr[left]) ; left++ ; } 
            else {temp.push_back(arr[right]) ; inv += (mid - left +1  ) ; right++; }  
        }

        while(left < mid+1) {   temp.push_back(arr[left]) ; left++ ; }
        while(right <= r) {temp.push_back(arr[right]) ; right++ ;}  
        
        for(int i = 0 ; i<temp.size() ; i++) {
            arr[l+i] = temp[i] ; 
        }
        return inv ; 
    };

    auto inv = [&](auto &&self ,vi &arr , int l , int r) -> int{ 
        if(l>= r) return 0; 
        int mid = (l + (r-l)/2) ; 
        
        int inv = 0 ; 
        inv += self(self,arr,l,mid) ; 
        inv += self(self,arr, mid+1 , r) ; 
        inv += merge(arr,l , mid , r) ; 
        return inv ;  
     };

     cout << inv(inv, b , 0 , n-1) << endl ; 
}; 

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
   // freopen("input.txt", "r", stdin);   // debug

    // init_fact(); // Uncomment if nCr needed

    int t;
    cin >> t;
    while (t--) {
        solve() ; 
    }

    return 0;
}

