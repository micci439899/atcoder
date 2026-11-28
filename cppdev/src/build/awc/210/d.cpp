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

const ll MOD = 998244353;

void solve(){
  int n, m, x; cin >> n >> m >> x;

  vector<ll> a(n);
  vector<ll> b(n);
  rep(i, n) cin >> a.at(i) >> b.at(i);

  auto f = [&](const ll c, const ll d) -> ll {
    return (c%d+d)%d;
  };

  vector<vector<ll>> dp(n+1, vector<ll>(m, 0));
  dp.at(0).at(0) = 1;
  // ll a0 = (a.at(0)%m+m)%m;
  // ll b0 = (b.at(0)%m+m)%m;
  // ll a0 = f(a.at(0), m);
  // ll b0 = f(-b.at(0), m);
  // dp.at(0).at(a0) = 1;
  // dp.at(0).at(b0) = 1;

  rep(i, n){
    rep(j, m){
      if(dp.at(i).at(j) > 0){
        ll na = j + a.at(i);
        na = f(na, m);
        dp.at(i+1).at(na) += dp.at(i).at(j);
        dp.at(i+1).at(na) = f(dp.at(i+1).at(na), MOD);

        ll nb = j - b.at(i);
        nb = f(nb, m);
        dp.at(i+1).at(nb) += dp.at(i).at(j);
        dp.at(i+1).at(nb) = f(dp.at(i+1).at(nb), MOD);
      }
    }
  }

  // debug(dp);

  // cout << dp.at(n-1).at(x) << endl;
  cout << dp.at(n).at(x) << endl;
}

int main() {
  solve();
  return 0;
}
