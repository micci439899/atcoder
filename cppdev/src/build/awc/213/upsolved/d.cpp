// The template file is below
// https://github.com/micci439899/atcoder

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using uint = unsigned;
using ull = unsigned long long;
using pii = pair<int, int>;
using pll = pair<long long, long long>;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define debug(x) cerr << #x << " " << x << " " << endl;

template<class T>using min_priority_queue = priority_queue<T, vector<T>, greater<T>>;
template<class T>bool chmax(T&a, T b){if(a<b){a=b;return true;}return false;}
template<class T>bool chmin(T&a, T b){if(b<a){a=b;return true;}return false;}

template<class T, class U>ostream&operator<<(ostream&os, pair<T,U>p){os<<"("<<p.first << "," << p.second<<")";return os;}
template<class T>ostream&operator<<(ostream&os, const vector<T>&v){os<<"[";for(int i = 0; i < v.size(); i++){cout << v.at(i);if(i != v.size()-1){cout << ",";}}os<<"]";return os;}
template<class T>ostream&operator<<(ostream&os, const set<T>&st){os<<"{";int idx=0;for(auto &e : st){cout << e;if(idx != st.size()-1){cout << ",";}idx++;}os<<"}";return os;}
template<class T>ostream&operator<<(ostream&os, const multiset<T>&st){os<<"{";int idx=0;for(auto &e : st){cout << e;if(idx != st.size()-1){cout << ",";}idx++;}os<<"}";return os;}
template<class T, class U>ostream&operator<<(ostream&os, map<T,U>mp){os<<"{";int idx=0;for(auto p : mp){cout << p.first<<":"<<p.second;if(idx != mp.size()-1){cout << ",";}idx++;}os<<"}";return os;}
template<class T, class U>ostream&operator<<(ostream&os, unordered_map<T,U>mp){os<<"{";int idx=0;for(auto p : mp){cout << p.first<<":"<<p.second;if(idx != mp.size()-1){cout << ",";}idx++;}os<<"}";return os;}

template<class T> void out_vec(vector<T> &v){for(int i=0;i<(int)v.size();i++){cout<<v.at(i)<<" ";}cout<<endl;}
template<class T> void out_vec2d(vector<vector<T>> &v){for(int i=0;i<(int)v.size();i++){for(int j=0;j<(int)v.at(i).size();j++){cout<<v.at(i).at(j)<<" ";}cout<<endl;}}
void out_yn(bool b){if(b){cout << "Yes" << endl;}else{cout << "No" << endl;}}
int ctoi(char c){return int(c-'0');} // e.g.) a -> 49, 1 -> 1
char itoc(int x){return x+'0';}

struct PrimeUtil {

  // 素数かどうか
  static bool is_prime(long long x) {
    if(x == 1LL) return false;
    for(long long i = 2LL; i*i <= x; i++) {
      if(x%i == 0LL) return false;
    }
    return true;
  }

  // 素因数分解
  static std::vector<std::pair<long long, long long>> factorize(long long x) {
    std::vector<std::pair<long long, long long>> res;
    for(long long i = 2LL; i*i <= x; i++) {
      long long cnt = 0;
      while(x%i == 0){
        cnt++;
        x /= i;
      }
      if(cnt > 0){
        res.emplace_back(i, cnt);
      }
    }
    if(x > 1){
      res.emplace_back(x, 1);
    }
    return res;
  }

  // Sieve of Eratosthenes（エラトステネスの篩）
  static std::vector<bool> sieve(int n) {
    std::vector<bool> prime(n+1, true);
    if(n >= 0) prime.at(0) = false;
    if(n >= 1) prime.at(1) = false;
    for(int i = 2; i*i <= n; i++) {
      if(!prime.at(i)) continue;
      for(int j = i*i; j <= n; j += i) {
        prime.at(j) = false;
      }
    }
    return prime;
  }


  // 約数
  static std::vector<long long> find_divisor(long long n) {
    std::vector<long long> ans;
    for(long long i = 1; i*i <= n; i++) {
      if(n%i == 0) {
        ans.push_back(i);
        if(i*i != n) {
          long long q = n/i;
          ans.push_back(n/i);
        }
      }
    }
    std::sort(ans.begin(), ans.end());
    return ans;
  }



};

// 有限体F_p上の演算
// https://qiita.com/drken/items/3b4fdf0a78e7a138cd9a
template<int MOD> struct Fp {
  long long val;

  constexpr Fp(long long v = 0) noexcept : val(v % MOD){
    if(val < 0) val += MOD;
  }

  constexpr Fp operator - () const noexcept {
    return val ? MOD - val : 0;
  }

  constexpr Fp operator + (const Fp &r) const noexcept { return Fp(*this) += r; }
  constexpr Fp operator - (const Fp &r) const noexcept { return Fp(*this) -= r; }
  constexpr Fp operator * (const Fp &r) const noexcept { return Fp(*this) *= r; }
  constexpr Fp operator / (const Fp &r) const noexcept { return Fp(*this) /= r; }

  constexpr Fp& operator += (const Fp& r) noexcept {
    val += r.val;
    if(val >= MOD) val -= MOD;
    return *this;
  }
  constexpr Fp& operator -= (const Fp& r) noexcept {
    val -= r.val;
    if(val < 0) val += MOD;
    return *this;
  }
  constexpr Fp& operator *= (const Fp& r) noexcept {
    val = val * r.val % MOD;
    return *this;
  }
  constexpr Fp& operator /= (const Fp& r) noexcept {
    long long a = r.val;
    long long b = MOD;
    long long u = 1, v = 0;
    while(b){
      long long t = a / b;
      a -= t * b; std::swap(a, b);
      u -= t * v; std::swap(u, v);
    }

    val = val * u % MOD;
    if(val < 0) val += MOD;
    return *this;
  }

  constexpr Fp& operator == (const Fp& r) noexcept {
    return this->val == r.val;
  }
  constexpr Fp& operator != (const Fp& r) noexcept {
    return this->val != r.val;
  }
  friend constexpr std::ostream& operator << (std::ostream &os, const Fp<MOD>& x) noexcept {
    return os << x.val;
  }
  friend constexpr Fp<MOD> modpow (const Fp<MOD> &a, long long n) noexcept {
    if (n == 0) return 1;
    auto t = modpow(a, n / 2);
    t = t * t;
    if (n & 1) t = t * a;
    return t;
  }
};

const int MOD = 998244353;

void solve(){
  ll n; cin >> n;

  vector<ll> a(n);
  rep(i, n) cin >> a.at(i);

  PrimeUtil putil;

  unordered_map<ll, ll> mp;
  rep(i, n){
    vector<pll> x = putil.factorize(a.at(i));
    rep(j, x.size()){
      auto [p, e] = x.at(j);
      mp[p] += e;
    }
  }

  Fp<MOD> ans = 1;
  for(auto p : mp){
    if(p.second%2 != 0){
      Fp<MOD> x = p.first;
      ans *= x;
    }
  }
  cout << ans << endl;
}

int main() {
  solve();
  return 0;
}
