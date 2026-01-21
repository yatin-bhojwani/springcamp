#pragma GCC optimize("Ofast,unroll-loops")
#include <bits/allocator.h>
#pragma GCC target("avx2")
#include <bits/stdc++.h>
// Policy-based data structures
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

using ll  = long long;
using ull = unsigned long long;
using ld  = long double;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using vi  = vector<int>;
using vll = vector<ll>;
using vvi = vector<vi>;
using vvll = vector<vll>;
using vs  = vector<string>;
using vpii = vector<pii>;
using vpll = vector<pll>;
using mii = map<int,int>;
using mll = map<ll,ll>;

// PBDS Ordered Set: find_by_order(k) (iter to k-th element), order_of_key(k) (count of elements < k)
template <typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
// For multi-set behavior, use less_equal<T> (Note: lower_bound/upper_bound will be swapped)
template <typename T> using ordered_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

constexpr ll MOD = 1000000007;

#define all(x)  begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define ls(u) (u << 1)
#define rs(u) (u << 1 | 1)
#define rep(i,a,b) for (ll i = a; i <= b; i++)
#define rrep(i,a,b) for (ll i = a; i >= b; i--)

static uint64_t make_seed() {
    uint64_t seed = std::random_device{}();
    if (!std::random_device{}.entropy()) {
        seed ^= chrono::steady_clock::now().time_since_epoch().count();
        seed ^= (uintptr_t)&seed << 1;
    }
    return seed;
}

static std::mt19937 rng( make_seed() );

template<class T> T randint(T l, T r) {
    return std::uniform_int_distribution<T>(l, r)(rng);
}

double randreal(double l, double r) {
    return std::uniform_real_distribution<double>(l, r)(rng);
}

template<class T> inline bool ckmin(T& a, const T& b){ return b <  a ? (a = b, true) : false; }
template<class T> inline bool ckmax(T& a, const T& b){ return b >  a ? (a = b, true) : false; }

template<class T> istream& operator>>(istream& in, vector<T>& v){ for(T& x : v) in >> x; return in; }
template<class T> ostream& operator<<(ostream& out, const vector<T>& v){
    for(size_t i=0;i<v.size();++i) out << v[i] << (i+1==v.size() ? "" : " ");
    return out;
}

template<class Pair> constexpr decltype(auto) fst(Pair&& p) noexcept { return std::forward<Pair>(p).first; }
template<class Pair> constexpr decltype(auto) snd(Pair&& p) noexcept { return std::forward<Pair>(p).second; }

template<class Cont, class... Args> constexpr decltype(auto) pb(Cont& c, Args&&... args){
    return c.emplace_back(std::forward<Args>(args)...);
}

template<class Cont> constexpr auto cmax(const Cont& c) { return *std::max_element(c.begin(), c.end()); }
template<class Cont> constexpr auto cmin(const Cont& c) { return *std::min_element(c.begin(), c.end()); }

ll modPow(ll a, ll e, ll m = MOD){
    ll res = 1;
    while(e > 0){
        if(e & 1) res = res * a % m;
        a = a * a % m;
        e >>= 1;
    }
    return res;
}

ll lcm(ll a, ll b) { return (a / __gcd(a, b)) * b; }

ll eGcd(ll a, ll b, ll& x, ll& y) {
    x = 1, y = 0;
    ll x1 = 0, y1 = 1, a1 = a, b1 = b;
    while (b1) {
        ll q = a1 / b1;
        tie(x, x1) = make_tuple(x1, x - q * x1);
        tie(y, y1) = make_tuple(y1, y - q * y1);
        tie(a1, b1) = make_tuple(b1, a1 - q * b1);
    }
    return a1;
}

ll modInverse(ll a, ll mod = MOD) {
    ll x, y;
    ll g = eGcd(a, mod, x, y);
    if(g != 1) return -1;
    return (x % mod + mod) % mod;
}

vll sieve(int n){
    vll primes;
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;
    for(int i = 2; i <= n; ++i){
        if(isPrime[i]){
            primes.push_back(i);
            for(int j = i * 2; j <= n; j += i) isPrime[j] = false;
        }
    }
    return primes;
}

vector<pair<ll, int>> primeFactors(ll n) {
    vector<pair<ll, int>> factors;
    for (ll i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            int count = 0;
            while (n % i == 0) { n /= i; count++; }
            factors.emplace_back(i, count);
        }
    }
    if (n > 1) factors.emplace_back(n, 1);
    return factors;
}

struct DSU {
    int n;
    vector<int> parent, sz;
    explicit DSU(int N = 0) { init(N); }
    void init(int N) {
        n = N;
        parent.resize(n + 1);
        sz.assign (n + 1, 1);
        iota(parent.begin() + 1, parent.end(), 1);
    }
    int find(int v) { return v == parent[v] ? v : parent[v] = find(parent[v]); }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);
        parent[b] = a;
        sz[a] += sz[b];
        return true;
    }
    int size(int v) { return sz[find(v)]; }
};

void solve(){
    int n;
    cin >> n;
    vector<int> arr(n);
    rep(i,0,n-1) cin >> arr[i];
    int yatin = 1;
    int hot = 1;
    while(yatin == hot){
        cout << "I LOVE YATIN" << endl;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1; cin>>t;
    while(t--) solve();
    return 0;
}