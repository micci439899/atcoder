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

const ll INFL = 1LL<<60;

void solve(){
  // compile error出ます
  // 同じ色を2回使ってはいけないに誤読して解くなど...



  ll n, m; cin >> n >> m;

  // vector<vector<pll>> g(n);
  vector<tuple<ll, ll, ll>> g(n);
  rep(i, m){
    ll u, v, c; cin >> u >> v >> c;
    u--; v--; c--;
    // g.at(u).emplace_back(v, c);
    g.at(u).emplace_back(v, c, i);
  }

  // debug(g);


/*
  ll ans = INFL;
  auto dfs = [&](auto self, ll v, ll c, ll depth, set<ll> st) -> void {
    debug(v);
    debug(c);
    debug(depth);
    debug(st);
    if(!st.count(c)){
      if(v == n-1){
        ans = min(ans, depth+1);
      }else{
        st.insert(c);
        for(auto [vv, cc] : g.at(v)){
          debug(vv);
          debug(cc);
          self(self, vv, cc, depth+1, st);
        }
        st.erase(c);
      }
    }else{

        st.insert(c);
        for(auto [vv, cc] : g.at(v)){
          debug(vv);
          debug(cc);
          self(self, vv, cc, depth+1, st);
        }
        st.erase(c);




    }
  };
  set<ll> c_st;
  for(auto [v, c] : g.at(0)){
    // c_st.insert(c);
    dfs(dfs, v, c, 0, c_st);
    // c_st.erase(c);
  }
*/


/*
  ll ans = INFL;
  auto dfs = [&](auto self, ll u, ll depth, set<ll> st) -> void {
    // if(u == n-1){
    //   ans = min(ans, depth);
    // }
    debug(u);
    debug(depth);
    debug(st);
    for(auto [v, c] : g.at(u)){
      debug(v);
      if(!st.count(c)){
        if(v == n-1){
          ans = min(ans, depth+1);
          debug(ans);
          // continue;
        }else{
          st.insert(c);
          self(self, v, depth+1, st);
          st.erase(c);
        }
      }
      // st.erase(c);
    }
  };
  set<ll> c_st;
  dfs(dfs, 0, 0, c_st);
*/

  ll ans = INFL;
  auto dfs = [&](auto self, ll u, ll pre_c, ll depth, set<ll> st) -> void {

    // debug(u);
    // debug(depth);
    // debug(st);
    // for(auto [v, c, r] : g.at(u)){
    rep(auto [v, c, r] : g.at(u)){
      // debug(v);
      if(pre_c != c && !st.count(r)){
        if(v == n-1){
          ans = min(ans, depth+1);
          // debug(ans);
          // continue;
        }else{
          st.insert(c);
          self(self, v, c, depth+1, st);
          st.erase(c);
        }
      }
      // st.erase(c);
    }
  };
  // set<ll> c_st;
  set<ll> r_st;
  dfs(dfs, 0, -1, 0, r_st);

  if(ans == INFL){
    cout << -1 << endl;
  }else{
    cout << ans << endl;
  }

}

int main() {
  solve();
  return 0;
}
