#include <set>
#include <utility>
#include <vector>

// 下記を参考
// https://drken1215.hatenablog.com/entry/2023/05/06/133900
struct StronglyConnectedComponent {

  std::vector<std::vector<int>> g, rg;

  std::vector<std::vector<int>> scc;
  std::vector<int> cmp;
  std::vector<std::vector<int>> dag;

  StronglyConnectedComponent(int n) : g(n), rg(n) {}

  void add_edge(int u, int v) {
    g.at(u).push_back(v);
    rg.at(v).push_back(u);
  }

  std::vector<bool> visited;
  std::vector<int> vs, rvs;
  void dfs(int v) {
    visited.at(v) = true;
    for(int u : g.at(v)) {
      if(!visited.at(u)) dfs(u);
    }
    vs.push_back(v);
  }
  void rdfs(int v, int k) {
    visited.at(v) = true;
    cmp.at(v) = k;
    for(int u : rg.at(v)) {
      if(!visited.at(u)) rdfs(u, k);
    }
    rvs.push_back(v);
  }

  std::set<std::pair<int, int>> new_edges;
  void reconstruct() {
    int n = (int)g.size();
    int dv = (int)scc.size();
    dag.assign(dv, std::vector<int>());
    new_edges.clear();
    for(int i = 0; i < n; i++) {
      int u = cmp.at(i);
      for(int e : g.at(i)) {
        int v = cmp.at(e);
        if(u == v) continue;
        if(!new_edges.count({u, v})) {
          dag.at(u).push_back(v);
          new_edges.insert({u, v});
        }
      }
    }
  }


  void solve() {
    int n = (int)g.size();
    visited.assign(n, false);
    vs.clear();
    for(int v = 0; v < n; v++) if(!visited.at(v)) dfs(v);

    int k = 0;
    cmp.assign(n, -1);
    visited.assign(n, false);
    for(int i = n-1; i >= 0; i--) {
      if(!visited.at(vs.at(i))) {
        rvs.clear();
        rdfs(vs.at(i), k++);
        scc.push_back(rvs);
      }
    }
    reconstruct();
  }
};
