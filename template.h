// ============================================================================
//  template.h  --  C++11/14/17-compatible header for DSA / competitive programming
//  Usage:  #include "template.h"   (add -DLOCAL to enable dbg)
// ============================================================================
#pragma once
#include <bits/stdc++.h>
using namespace std;

// ---------- Basic types ----------
using ll   = long long;
using ull  = unsigned long long;
using ld   = long double;

using pii  = pair<int, int>;
using pll  = pair<ll, ll>;
using pdd  = pair<double, double>;
using pld  = pair<ld, ld>;
using tiii = tuple<int, int, int>;
using tlll = tuple<ll, ll, ll>;

using vi   = vector<int>;
using vll  = vector<ll>;
using vb   = vector<bool>;
using vs   = vector<string>;
using vc   = vector<char>;
using vpii = vector<pii>;
using vpll = vector<pll>;
using vvi  = vector<vi>;
using vvll = vector<vll>;
using vvb  = vector<vb>;

using si   = set<int>;
using sll  = set<ll>;
using msi  = multiset<int>;
using mii  = map<int, int>;
using mll  = map<ll, ll>;

using pqmax = priority_queue<int>;
using pqmin = priority_queue<int, vi, greater<int>>;

// ---------- Constants ----------
constexpr int  MOD   = 1000000007;
constexpr int  MOD2  = 998244353;
constexpr ll   INF   = (ll)1e18;
constexpr int  INFI  = INT_MAX;
const ld PI = 3.141592653589793238462643383279502884L;
constexpr ld   EPS   = 1e-9;
constexpr int  MAXN  = 200005;

// 4-direction and 8-direction grid moves
constexpr int dx4[] = {0, 1, 0, -1}, dy4[] = {1, 0, -1, 0};
constexpr int dx8[] = {0, 1, 1, 1, 0, -1, -1, -1}, dy8[] = {1, 1, 0, -1, -1, -1, 0, 1};

// ---------- Container helpers ----------
#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x)   ((int)(x).size())
#define eb      emplace_back
#define pb      push_back
#define ff      first
#define ss      second

// ---------- Loops ----------
#define rep(i, a, b)  for (int i = (a); i < (b); i++)      // [a, b)
#define rrep(i, a, b) for (int i = (a); i >= (b); i--)     // a down to b (inclusive)
#define fo(i, n)      for (int i = 0; i < (n); i++)
#define fr(i, n)      for (int i = (n) - 1; i >= 0; i--)
#define FOR(i, a, b)  for (ll i = (a); i < (b); i++)
#define each(x, v)    for (auto &x : v)
#define tc            int t_; cin >> t_; while (t_--)

// ---------- Algorithms on containers ----------
#define srt(x)   sort(all(x))
#define rsrt(x)  sort(rall(x))
#define rev(x)   reverse(all(x))
#define uniq(x)  (x).erase(unique(all(x)), (x).end())   // sort first!
#define sumv(x)  accumulate(all(x), 0LL)
#define mxe(x)   (*max_element(all(x)))
#define mne(x)   (*min_element(all(x)))
#define cntv(x, v) count(all(x), v)
#define nxtp(x)  next_permutation(all(x))
#define lbi(x, v) (int)(lower_bound(all(x), v) - (x).begin())
#define ubi(x, v) (int)(upper_bound(all(x), v) - (x).begin())

// ---------- Small utility functions (safer than macros) ----------
template <class T> inline bool chmin(T &a, const T &b) { return b < a ? (a = b, true) : false; }
template <class T> inline bool chmax(T &a, const T &b) { return b > a ? (a = b, true) : false; }
template <class T> inline T sq(T x) { return x * x; }
template <class T> inline T ceildiv(T a, T b) { return a / b + ((a % b != 0) && ((a < 0) == (b < 0))); }
template <class T> inline T floordiv(T a, T b) { return a / b - ((a % b != 0) && ((a < 0) != (b < 0))); }
inline ll mod(ll x, ll m = MOD) { return ((x % m) + m) % m; }
inline ll lcm_ll(ll a, ll b) { return a / __gcd(a, b) * b; }

inline ll isqrt_ll(ll x) {                       // exact floor(sqrt(x))
    ll r = (ll)sqrtl((ld)x);
    while (r * r > x) r--;
    while ((r + 1) * (r + 1) <= x) r++;
    return r;
}

// ---------- Bit operations (all 64-bit safe) ----------
inline int  popcnt(ull x) { return __builtin_popcountll(x); }
inline int  clz(ull x)    { return x ? __builtin_clzll(x) : 64; }   // guards x == 0
inline int  ctz(ull x)    { return x ? __builtin_ctzll(x) : 64; }
inline int  log2f_(ull x) { return x ? 63 - __builtin_clzll(x) : -1; }  // floor(log2)
inline bool bit(ll x, int i)        { return (x >> i) & 1; }
inline ll   setbit(ll x, int i)     { return x | (1LL << i); }
inline ll   clrbit(ll x, int i)     { return x & ~(1LL << i); }
inline ll   tglbit(ll x, int i)     { return x ^ (1LL << i); }
inline ll   lsb(ll x)               { return x & -x; }

// ---------- Output helpers ----------
inline void yes()  { cout << "YES\n"; }
inline void no()   { cout << "NO\n"; }
inline void Yes()  { cout << "Yes\n"; }
inline void No()   { cout << "No\n"; }
inline void nl()   { cout << "\n"; }
inline void YN(bool b)  { cout << (b ? "YES\n" : "NO\n"); }
inline void Yn(bool b)  { cout << (b ? "Yes\n" : "No\n"); }

template <class T> void print(const T &x) { cout << x << "\n"; }
template <class T> void pr(const vector<T> &v, char sep = ' ') {   // works for any element type
    for (int i = 0; i < sz(v); i++) cout << v[i] << (i + 1 < sz(v) ? sep : '\n');
}

// ---------- Input helpers ----------
template <class T> istream &operator>>(istream &is, vector<T> &v) { for (auto &x : v) is >> x; return is; }
template <class A, class B> istream &operator>>(istream &is, pair<A, B> &p) { return is >> p.first >> p.second; }
template <class T> vector<T> readv(int n) { vector<T> v(n); cin >> v; return v; }

inline void fast_io() { ios::sync_with_stdio(false); cin.tie(nullptr); }

// ---------- Memory helpers ----------
#define memset0(a) memset(a, 0, sizeof(a))
#define memset1(a) memset(a, -1, sizeof(a))
#define fill0(a)   fill(all(a), 0)

// ---------- Randomness & timing ----------
static mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
static inline ll rnd(ll l, ll r) { return uniform_int_distribution<ll>(l, r)(rng); }
inline double elapsed() { static auto st = chrono::steady_clock::now();
    return chrono::duration<double>(chrono::steady_clock::now() - st).count(); }

// Anti-hack hash for unordered_map / unordered_set
struct custom_hash {
    static ull splitmix64(ull x) {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    }
    size_t operator()(ull x) const {
        static const ull FIXED = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED);
    }
};
template <class K, class V> using umap = unordered_map<K, V, custom_hash>;
template <class K> using uset = unordered_set<K, custom_hash>;

// ---------- Debugging (only active with -DLOCAL) ----------
#ifdef LOCAL
template <class A, class B> ostream &operator<<(ostream &os, const pair<A, B> &p) {
    return os << '(' << p.first << ',' << ' ' << p.second << ')';
}
template <class T, class = decltype(begin(declval<const T &>())),
          class = typename enable_if<!is_same<T, string>::value &&
                                     !is_same<typename remove_extent<T>::type, char>::value>::type>
ostream &operator<<(ostream &os, const T &c) {
    os << '{'; bool first = true;
    for (const auto &x : c) { if (!first) os << ',' << ' '; first = false; os << x; }
    return os << '}';
}
inline void dbg_out() { cerr << endl; }
template <class H, class... T> void dbg_out(const H &h, const T &...t) { cerr << ' ' << h; dbg_out(t...); }
#define dbg(...) cerr << "[" << #__VA_ARGS__ << "]:", dbg_out(__VA_ARGS__)
#else
#define dbg(...)
#endif

// ============================================================================
//  Math / number theory
// ============================================================================
// (a * b) % m without __int128; safe for m up to ~1e18, 0 <= a,b < m
inline ll mulmod(ll a, ll b, ll m) {
    ll q = (ll)((ld)a * b / m);
    ll r = (ll)((ull)a * b - (ull)q * m);
    r %= m; if (r < 0) r += m;
    return r;
}
inline ll power(ll b, ll e, ll m = MOD) {          // b^e mod m
    ll r = 1 % m; b %= m; if (b < 0) b += m;
    while (e > 0) { if (e & 1) r = mulmod(r, b, m); b = mulmod(b, b, m); e >>= 1; }
    return r;
}
inline ll modinv(ll a, ll m = MOD) { return power(a, m - 2, m); }   // m must be prime

// Factorials + nCr under prime modulus
struct Combinatorics {
    vll f, inv_f; ll m;
    Combinatorics(int n = MAXN, ll m_ = MOD) : f(n + 1), inv_f(n + 1), m(m_) {
        f[0] = 1; for (int i = 1; i <= n; i++) f[i] = f[i - 1] * i % m;
        inv_f[n] = modinv(f[n], m);
        for (int i = n; i > 0; i--) inv_f[i - 1] = inv_f[i] * i % m;
    }
    ll nCr(int n, int r) const { return (r < 0 || r > n) ? 0 : f[n] * inv_f[r] % m * inv_f[n - r] % m; }
    ll nPr(int n, int r) const { return (r < 0 || r > n) ? 0 : f[n] * inv_f[n - r] % m; }
};

// Sieve of Eratosthenes with smallest prime factor
struct Sieve {
    vi spf; vi primes;
    Sieve(int n = MAXN) : spf(n + 1, 0) {
        for (int i = 2; i <= n; i++) {
            if (!spf[i]) { spf[i] = i; primes.eb(i); }
            for (int p : primes) {
                if (p > spf[i] || (ll)i * p > n) break;
                spf[i * p] = p;
            }
        }
    }
    bool is_prime(int x) const { return x >= 2 && spf[x] == x; }
    vector<pii> factorize(int x) const {            // x <= n
        vector<pii> r;
        while (x > 1) { int p = spf[x], c = 0; while (x % p == 0) x /= p, c++; r.eb(p, c); }
        return r;
    }
};

// ============================================================================
//  Data structures
// ============================================================================
// Disjoint Set Union (path compression + union by size)
struct DSU {
    vi p, s; int comps;
    DSU(int n = 0) { init(n); }
    void init(int n) { p.resize(n); s.assign(n, 1); iota(all(p), 0); comps = n; }
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (s[a] < s[b]) swap(a, b);
        p[b] = a; s[a] += s[b]; comps--;
        return true;
    }
    bool same(int a, int b) { return find(a) == find(b); }
    int size(int x) { return s[find(x)]; }
};

// Fenwick tree / BIT (0-indexed API)
template <class T = ll> struct Fenwick {
    int n; vector<T> t;
    Fenwick(int n_ = 0) : n(n_), t(n_ + 1, 0) {}
    void add(int i, T v) { for (i++; i <= n; i += i & -i) t[i] += v; }
    T prefix(int i) const { T r = 0; for (i++; i > 0; i -= i & -i) r += t[i]; return r; }   // [0, i]
    T range(int l, int r) const { return prefix(r) - (l ? prefix(l - 1) : 0); }             // [l, r]
};

// Generic iterative segment tree (point update, range query on [l, r))
template <class T, class F> struct SegTree {
    int n; T id; F op; vector<T> t;
    SegTree(int n_, T id_, F op_) : n(n_), id(id_), op(op_), t(2 * n_, id_) {}
    void set(int i, T v) { for (t[i += n] = v; i > 1; i >>= 1) t[i >> 1] = op(t[i & ~1], t[i | 1]); }
    T query(int l, int r) const {
        T a = id, b = id;
        for (l += n, r += n; l < r; l >>= 1, r >>= 1) {
            if (l & 1) a = op(a, t[l++]);
            if (r & 1) b = op(t[--r], b);
        }
        return op(a, b);
    }
};
