#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using uint = unsigned;
using ull = unsigned long long;
using pii = pair<int, int>;
using pll = pair<long long, long long>;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define debug(x) cerr << #x << " " << x << " " << endl;

vector<int> dx = {1, 0, -1, 0, 1, -1, -1, 1};
vector<int> dy = {0, 1, 0, -1, 1, 1, -1, -1};

void my_time(){
  int n = 10000;

  //vector<int> v(n);
  set<int> st;

  rep(i, n){
    //v.at(i) = i;
    st.insert(i);
  }

  time_t start1 = time(nullptr);
  cout << ctime(&start1) << endl;

  rep(i, n){
    auto x = find(st.begin(), st.end(), i);
  }
  time_t end1 = time(nullptr);
  cout << ctime(&end1) << endl;


  time_t start2 = time(nullptr);
  cout << ctime(&start2) << endl;

  rep(i, n){
    auto x = st.find(i);
  }
  time_t end2 = time(nullptr);
  cout << ctime(&end2) << endl;
}

int main() {
  return 0;
}
