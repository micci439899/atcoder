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

template<typename T>
std::vector<std::pair<T, long long>> rle(std::vector<T> v) {
  int n = v.size();
  std::vector<std::pair<T, long long>> res;
  if(n == 1){
    res.emplace_back(v.at(0), n);
    return res;
  }
  T t = v.at(0);
  long long cnt = 1;
  for(int i = 1; i < n; i++){
    if(v.at(i) != t){
      res.emplace_back(t, cnt);
      cnt = 1;
      t = v.at(i);
    }else{
      cnt++;
    }
    if(i == n-1) res.emplace_back(t, cnt);
  }
  return res;
}



void solve(){
  ll n; cin >> n;
  string s; cin >> s;
  while(s.size() > 0 && s.back() == '0') s.pop_back();
  reverse(s.begin(), s.end());
  while(s.size() > 0 && s.back() == '0') s.pop_back();
  reverse(s.begin(), s.end());

  if(count(s.begin(), s.end(), '1') == (int)s.size()){
    cout << 0 << endl;
    return;
  }

/*
  vector<char> x;
  for(auto c : s) x.push_back(c);
  vector<pair<char, ll>> r = rle(x);

  debug(r);
*/




  string t = s;
  // ll l_idx = 0;
  ll r_idx = -1;
  vector<bool> b((int)s.size(), false);
  for(int i = (int)s.size()-1; i >= 0; i--){
    if(t.at(i) == '0'){
      r_idx = i;
      break;
    }
  }

  // debug(l_idx);
  // debug(r_idx);

  ll ans1 = 0;
  rep(l_idx, s.size()){
    if(t.at(l_idx) == '1' && !b.at(l_idx)){
      t.at(r_idx) = '1';
      ans1++;
      b.at(l_idx) = true;
      b.at(r_idx) = true;
      while(l_idx < r_idx && t.at(r_idx) == '1'){
        r_idx--;
      }
      if(l_idx == r_idx) break;
    }
  }

  // debug(b);
  // debug(ans1);

  t = s;
  ll l_idx = -1;
  // r_idx = (int)s.size()-1;
  b.assign((int)s.size(), false);
  for(int i = 0; i < (int)s.size(); i++){
    if(t.at(i) == '0'){
      l_idx = i;
      break;
    }
  }

  // debug(l_idx);
  // debug(r_idx);

  ll ans2 = 0;
  for(int r_idx = (int)s.size()-1; r_idx >= 0; r_idx--){
    if(t.at(r_idx) == '1' && !b.at(r_idx)){
      t.at(l_idx) = '1';
      ans2++;
      b.at(l_idx) = true;
      b.at(r_idx) = true;
      while(l_idx < r_idx && t.at(l_idx) == '1'){
        l_idx++;
      }
      if(l_idx == r_idx) break;
    }
  }

  // debug(ans2);

  cout << min(ans1, ans2) << endl;


}

int main() {
  solve();
  return 0;
}
