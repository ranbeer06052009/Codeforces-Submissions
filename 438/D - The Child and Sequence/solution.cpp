#include <bits/stdc++.h>
using namespace std;
#define fastio() ios_base::sync_with_stdio(false); cin.tie(NULL);cout.tie(NULL)
// Captain levi Ackerman:
 /*"The only thing we're allowed to do is believe that we won't regret the choice we made."
 "The world doesn’t care about your pain — only your will to rise again."
 " Sometimme to find the way you must loose yourself in the grind"
 " No matter what kind of wisdom dictates the option you should pick No one will be able to tell if it's right or wrong until you arrive at some sort of outcome"*/
 
// Eren yeager:
/*"If you win, you live. If you lose, you die. If you don't fight, you can't win! So Fight ! Just Fight!"
"You'll Never Know. If You're Not The One Who's Continuing To Take That Path... Unless You Keep Moving Forward."*/
 
// Commander Erwin Smith :
/*"If you begin to regret, you’ll dull your future decisions and let others make your choices for you. Nobody can foretell the outcome. Each decision you make holds meaning only by affecting your next decision."*/
 
/* ---------------- aliases ---------------- */
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vvi = vector<vi>;
using vvll = vector<vll>;
using vs = vector<string>;
using vpii = vector<pii>;
using vpll = vector<pll>;
using mii = map<int, int>;
using mll = map<ll, ll>;
 
constexpr ll mod = 998244353;
constexpr ll MOD = 1000000007;
 
/* ---------------- handy macros & helpers ---------------- */
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define ls(u) (u << 1)
#define rs(u) (u << 1 | 1)
#define rep(i, a, b) for (ll i = a; i <= b; i++)
#define rrep(i, a, b) for (ll i = a; i >= b; i--)
#define F first
#define S second
 
/* ---------------- Number Theory ---------------- */
const int MAX = 200005;
ll fact[MAX], invFact[MAX];
 
ll power(ll base, ll exp) {
    ll res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}
ll power(ll base, ll exp, ll mod) {
    ll res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1) res = (__int128)res * base % mod; // Using __int128 prevents overflow
        base = (__int128)base * base % mod;
        exp /= 2;
    }
    return res;
}
ll modInverse(ll n) {
    return power(n, MOD - 2);
}
 
// Precomputes factorials in O(N)
void precompute() {
    fact[0] = 1;
    invFact[0] = 1;
    for (int i = 1; i < MAX; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAX - 1] = modInverse(fact[MAX - 1]);
    for (int i = MAX - 2; i >= 1; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}
 
// O(1) combinations calculation
ll nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    return fact[n] * invFact[r] % MOD * invFact[n - r] % MOD;
}
// 2. O(R log P) Method for massive N, small R, and prime P
ll nCr_small(ll n, ll r, ll p) {
    if (r > n || r < 0) return 0;
    if (r == 0 || r == n) return 1;
    if (r > n - r) r = n - r; // Optimization: nCr(n, r) == nCr(n, n-r)
 
    ll num = 1, den = 1;
    for (ll i = 0; i < r; ++i) {
        num = (num * ((n - i) % p)) % p;
        den = (den * ((i + 1) % p)) % p;
    }
    return (num * power(den, p - 2, p)) % p;
}
// 3. O(p + log_p(N)) Lucas Theorem Method for massive N, K and tiny prime P
ll lucas_standard(ll n, ll k, ll p) {
    if (k < 0 || k > n) return 0;
    if (k == 0 || k == n) return 1;
    
    ll res = 1;
    while (n > 0 || k > 0) {
        ll ni = n % p;
        ll ki = k % p;
        
        if (ki > ni) return 0; // Digit check optimization
        
        res = (res * nCr_small(ni, ki, p)) % p;
        n /= p;
        k /= p;
    }
    return res;
}
ll extGCD(ll a, ll b, ll &x, ll &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    ll x1, y1;
    ll d = extGCD(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}
bool find_any_solution(ll a, ll b, ll c, ll &x0, ll &y0, ll &g) {
    g= extGCD(abs(a), abs(b), x0, y0);
    if (c%g!= 0) {
        return false;
    }
 
    x0*=c/g;
    y0*=c/g;
    if(a<0)x0= -x0;
    if(b<0)y0= -y0;
    return true;
}
 
vll sieve(int n) {
    vll primes;
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i <= n; ++i) {
        if (isPrime[i]) {
            primes.push_back(i);
            for (int j = i * 2; j <= n; j += i) isPrime[j] = false;
        }
    }
    return primes;
}
 
vector<pair<ll, ll>> primeFactors(ll n) {
    vector<pair<ll, ll>> factors;
    for (ll i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            ll count = 0;
            while (n % i == 0) {
                n /= i;
                count++;
            }
            factors.emplace_back(i, count);
        }
    }
    if (n > 1) {
        factors.emplace_back(n, 1);
    }
    return factors;
}
 
ll phi(ll n) {
    ll result = n;
    for (ll i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            while (n % i == 0) {
                n /= i;
            }
            result -= result / i;
        }
    }
    if (n > 1) {
        result -= result / n;
    }
    return result;
}
void swap(ll &a, ll &b){
    ll temp=a;
    a=b;
    b=temp;
}
ll gcd(ll a, ll b) {
    while(b) { 
        a %= b; 
        swap(a, b); 
    } 
    return a; 
}
 
ll lcm(ll a, ll b) { 
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b; 
}
ll crt(ll r1, ll m1, ll r2, ll m2){
    ll x,y;
    ll g=extGCD(m1,m2,x,y);
    if((r2-r1)%g!=0)return -1;
    ll m=m1/g*m2;
    ll temp=r1+x*((r2-r1)/g)%(m2/g)*m1;
    ll t=(temp%m+m)%m;
    return t;
} 
// Computes Legendre's formula: number of times prime p divides x!
ll multiplicityP(ll x, ll p){
    ll count = 0;
    while(x > 0){
        count += x / p;
        x /= p;
    }
    return count;
}
 
/* Bitwise */
ll msb(ll n) { return n ? 63 - __builtin_clzll(n) : -1; }
 
ll bitPos(ll val, ll pos) { return ((1ll << pos) & val) > 0; }
 
/* ------------- main solve function ------------- */
 
class SegmentTree {
    int n;
    vll sm, mx;
 
    void pull(int idx) {
        sm[idx] = sm[2 * idx] + sm[2 * idx + 1];
        mx[idx] = max(mx[2 * idx], mx[2 * idx + 1]);
    }
 
    void build(int idx, int lo, int hi, const vll& a) {
        if (lo == hi) {
            sm[idx] = a[lo];
            mx[idx]=a[lo];
            return;
        }
        int mid = lo + (hi - lo) / 2;
        build(2 * idx, lo, mid, a);
        build(2 * idx + 1, mid + 1, hi, a);
        pull(idx);
    }
 
    void update1(int idx, int lo, int hi, int l, int r, ll x) {
        if (lo > r || hi < l ||mx[idx]<x) return;
        if (lo == hi) {
            sm[idx] %= x;
            mx[idx] %= x;
            return;
        }
        int mid = lo + (hi - lo) / 2;
        update1(2 * idx, lo, mid, l, r, x);
        update1(2 * idx + 1, mid + 1, hi, l, r, x);
        pull(idx);
    }
 
    void update2(int idx, int lo, int hi, int k, ll x) {
        if (lo == hi) {
            sm[idx] = x;
            mx[idx]=x;
            return;
        }
        int mid = lo + (hi - lo) / 2;
        if (k <= mid) update2(2 * idx, lo, mid, k, x);
        else update2(2 * idx + 1, mid + 1, hi, k, x);
        pull(idx);
    }
 
    ll query(int idx, int lo, int hi, int l, int r) {
        if (lo > r || hi < l) return 0LL;
        if (l <= lo && hi <= r) return sm[idx];
        int mid = lo + (hi - lo) / 2;
        return query(2 * idx, lo, mid, l, r) + query(2 * idx + 1, mid + 1, hi, l, r);
    }
 
public:
    SegmentTree(const vll& a) {
        n = a.size();
        sm.resize(4 * n);
        mx.resize(4 * n);
        if (n > 0) build(1, 0, n - 1, a);
    }
    void update1(int l, int r, ll x) { update1(1, 0, n - 1, l, r, x); }
    void update2(int k, ll x) { update2(1, 0, n - 1, k, x); }
    ll query(int l, int r) { return query(1, 0, n - 1, l, r); }
};
 
void solve(){
    int n,m;
    cin>>n>>m;
    vll a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    SegmentTree st(a);
    for(int i=0;i<m;i++){
        int tp;
        cin>>tp;
        if(tp==1){
            int l,r;
            cin>>l>>r;
            l--;r--;
            cout<<st.query(l,r)<<'
';
        }else if(tp==2){
            int l, r;
            ll x;
            cin>>l>>r>>x;
            l--;r--;
            st.update1(l,r,x);
        }else{
            int k;
            ll x;
            cin>>k>>x;
            k--;
            st.update2(k,x);
        }
    }
    return;
}
 
int main(){
    fastio();
    int tt = 1;
    //pre();
    // precompute();
    //cin >> tt;
    while (tt--){
        solve();
        //cout <<"
";
    }
    return 0;
}