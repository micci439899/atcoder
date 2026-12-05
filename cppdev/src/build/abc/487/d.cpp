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
  // 終了後コメント
  // WA
  // 方針は合ってそう

  ll n, m; cin >> n >> m;

  vector<pll> s(n);
  rep(i, n) cin >> s.at(i).first >> s.at(i).second;
  sort(s.begin(), s.end());

  vector<pll> t(m);
  rep(i, m) cin >> t.at(i).first >> t.at(i).second;
  sort(t.begin(), t.end());

  if(n > m){
    cout << -1 << endl;
    return;
  }

  vector<bool> b(m, false);
  vector<pll> ans;

  ll diff_r = t.front().first - s.front().first;
  ll diff_c = t.front().second - s.front().second;
  ans.emplace_back(diff_r, diff_c);
  // rep(i, min(n, m)){
  rep(i, m){
    if(i >= n) break;

    if(t.at(i).first == s.at(i).first+diff_r && t.at(i).second == s.at(i).second+diff_c){
      b.at(i) = true;
    }else{
      break;
    }
  }

  bool is_ok = true;
  rep(i, m)if(!b.at(i))is_ok = false;
  if(is_ok){
    cout << ans.size() << endl;
    rep(i, ans.size()){
      cout << ans.at(i).first << " " << ans.at(i).second << endl;
    }
    return;
  }


  diff_r = t.back().first - s.back().first;
  diff_c = t.back().second - s.back().second;
  ans.emplace_back(diff_r, diff_c);
  ll offset = m-n;
  for(int i = m-1; i >= 0; i--){
    if(i-offset < 0) break;
    if(t.at(i).first == s.at(i-offset).first+diff_r && t.at(i).second == s.at(i-offset).second+diff_c){
      b.at(i) = true;
    }else{
      break;
    }
  }

  is_ok = true;
  rep(i, m)if(!b.at(i))is_ok = false;

  if(is_ok){
    cout << ans.size() << endl;
    rep(i, ans.size()){
      cout << ans.at(i).first << " " << ans.at(i).second << endl;
    }

  }else{
    cout << -1 << endl;
  }



/*
  vector<bool> b(m, false);
  vector<pll> ans;
  rep(i, n){
    ll diff_r = t.at(i).first - s.at(0).first;
    ll diff_c = t.at(i).second - s.at(0).second;

    bool is_ok = false;
    rep(j, n){
      if(i+j > m-1) break;
      if(t.at(i+j).first == s.at(j).first+diff_r && t.at(i+j).second == s.at(j).second + diff_c){
        is_ok = true;
      }else{
        is_ok = false;
        break;
      }
    }
    if(is_ok){
      rep(j, n){
        if(i+j > m-1)break;
        b.at(i+j) = true;
      }
      ans.emplace_back(diff_r, diff_c);
    }
  }

  bool is_all_ok = true;
  rep(i, n)if(!b.at(i))is_all_ok = false;

  if((int)ans.size() > 0 && is_all_ok){
    cout << ans.size() << endl;
    rep(i, ans.size()){
      cout << ans.at(i).first << " " << ans.at(i).second << endl;
    }
  }else{
    cout << -1 << endl;
  }
*/

}

int main() {
  solve();
  return 0;
}
