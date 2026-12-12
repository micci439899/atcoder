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

void solve(){
  ll n; cin >> n;
  vector<ll> p(n);
  rep(i, n) cin >> p.at(i);
  rep(i, n) p.at(i)--;

  unordered_map<ll, ll> mp;
  rep(i, n) mp[i] = 1;

  ll ans = 0;
  rep(j, 2e5){
    unordered_map<ll, ll> mp2;
    bool is_cnt = false;
    for(auto [k, v] : mp){
      mp2[p.at(k)] += v;
      if(mp2[p.at(k)] > 1) is_cnt = true;
    }
    if(mp.size() == mp2.size()){
      bool has_nxt = true;
      if(mp == mp2) has_nxt = false;
      // for(auto [k, v] : mp)if(!(mp2.count(k) > 0 && mp[k] == mp2[k])){has_nxt = false; break;}
      // debug(mp);
      // debug(mp2);
      if(!has_nxt){
        cout << ans << endl;
        return;
      }
    }
    if(is_cnt) ans++;
    // debug(mp2);
    swap(mp, mp2);
  }
  cout << ans << endl;


/*
  vector<ll> q(n, 1);
  rep(j, 10){
    vector<ll> r(n, 0);
    rep(i, n){
      r.at(p.at(i)) += q.at(i);
    }
    debug(r);
    swap(q, r);
  }
*/
}

int main() {
  solve();
  return 0;
}
