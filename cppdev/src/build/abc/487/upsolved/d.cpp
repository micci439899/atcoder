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
  ll n, m; cin >> n >> m;

  vector<pll> s(n);
  rep(i, n) cin >> s.at(i).first >> s.at(i).second;
  sort(s.begin(), s.end());

  vector<pll> t(m);
  rep(i, m) cin >> t.at(i).first >> t.at(i).second;
  sort(t.begin(), t.end());

  vector<pll> ans;
  vector<pll> x;
  ll dr1 = t.front().first - s.front().first;
  ll dc1 = t.front().second - s.front().second;
  ans.emplace_back(dr1, dc1);
  rep(i, n){
    x.emplace_back(s.at(i).first + dr1, s.at(i).second + dc1);
  }
  ll dr2 = t.back().first - s.back().first;
  ll dc2 = t.back().second - s.back().second;
  ans.emplace_back(dr2, dc2);
  rep(i, n){
    x.emplace_back(s.at(i).first + dr2, s.at(i).second + dc2);
  }
  sort(x.begin(), x.end());
  x.erase(unique(x.begin(), x.end()), x.end());

  if((int)x.size() != m){
    cout << -1 << endl;
    return;
  }

  rep(i, m){
    bool is_ok = t.at(i).first == x.at(i).first && t.at(i).second == x.at(i).second;
    if(!is_ok){
      cout << -1 << endl;
      return;
    }
  }

  cout << ans.size() << endl;
  rep(i, ans.size()){
    cout << ans.at(i).first << " " << ans.at(i).second << endl;
  }
}

int main() {
  solve();
  return 0;
}
