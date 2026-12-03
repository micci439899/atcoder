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

const int UP = 0;
const int RIGHT = 1;
const int DOWN = 2;
const int LEFT = 3;

void solve(){
  int h, w, t; cin >> h >> w >> t;
  int r, c, d; cin >> r >> c >> d;
  r--; c--;

  vector<string> s(h);
  rep(i, h) cin >> s.at(i);

  auto is_within = [&](int i, int j) -> bool {
    if(i < 0 || h-1 < i) return false;
    if(j < 0 || w-1 < j) return false;
    return true;
  };

  auto f = [&](int dir, char c) -> int {
    if(c == '.') return dir;
    if(c == 'A'){
      if(dir == UP) return RIGHT;
      if(dir == RIGHT) return UP;
      if(dir == DOWN) return LEFT;
      if(dir == LEFT) return DOWN;
    }else{
      if(dir == UP) return LEFT;
      if(dir == RIGHT) return DOWN;
      if(dir == DOWN) return RIGHT;
      if(dir == LEFT) return UP;
    }
    return -1;
  };

  ll ans = 0;
  while(t--){
    int nd = f(d, s.at(r).at(c));
    if(d != nd) ans++;
    d = nd;
    if(d == UP){
      r--;
    }else if(d == RIGHT){
      c++;
    }else if(d == DOWN){
      r++;
    }else{
      c--;
    }
    if(!is_within(r, c)) break;
  }
  cout << ans << endl;
}

int main() {
  solve();
  return 0;
}
