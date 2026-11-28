#include <iostream>
#include <vector>
#include "scc.hpp"

void test_scc() {
  StronglyConnectedComponent scc(6);

  // https://atcoder.jp/contests/practice2/tasks/practice2_g
  scc.add_edge(1, 4);
  scc.add_edge(5, 2);
  scc.add_edge(3, 0);
  scc.add_edge(5, 5);
  scc.add_edge(4, 1);
  scc.add_edge(0, 3);
  scc.add_edge(4, 2);

  scc.solve();

  std::cout << scc.scc.size() << std::endl;
  for(std::vector<int> components : scc.scc) {
    std::cout << components.size();
    for(int v : components) {
      std::cout << " " << v;
    }
    std::cout << std::endl;
  }
}

int main() {
  test_scc();
  return 0;
}