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

vector<int> dx = {1, 0, -1, 0};
vector<int> dy = {0, 1, 0, -1};

void solve(){
  int n; cin >> n;

  vector<vector<ll>> a(n, vector<ll>(n));
  rep(i, n)rep(j, n) cin >> a.at(i).at(j);

  auto is_within = [&](int i, int j){
    if(i < 0 || n-1 < i) return false;
    if(j < 0 || n-1 < j) return false;
    return true;
  };

  vector<vector<ll>> dist(n, vector<ll>(n, INFL));
  dist.at(0).at(0) = 1;
  queue<tuple<ll, ll, ll>> que;
  que.push({0, 0, 0});

  while(!que.empty()){
    auto [cnt, i, j] = que.front(); que.pop();

    rep(k, 4){
      int ni = i + dy.at(k);
      int nj = j + dx.at(k);
      if(!is_within(ni, nj)) continue;
      if(cnt%2 == 1 && a.at(i).at(j) >= a.at(ni).at(nj)) continue;
      if(cnt%2 == 0 && a.at(i).at(j) <= a.at(ni).at(nj)) continue;

      if(chmin(dist.at(ni).at(nj), dist.at(i).at(j)+1)){
        que.push({cnt+1, ni, nj});
      }
    }
  }

  if(dist.at(n-1).at(n-1) == INFL){
    cout << -1 << endl;
  }else{
    cout << dist.at(n-1).at(n-1) << endl;
  }
}

int main() {
  solve();
  return 0;
}
