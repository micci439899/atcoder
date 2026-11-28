#include <iostream>
#include <string>
#include <vector>
#include "string_util.hpp"

template<typename T>
void out_vec(std::vector<T> x) {
  for(int i = 0; i < (int)x.size(); i++) {
    if(i) std::cout << " ";
    std::cout << x.at(i);
  }
  std::cout << std::endl;
}

void test_string_util() {
  StringUtil sutil;

  std::string s = "aaabaaaab";
  std::vector<long long> z = sutil.z_algorithm(s);
  out_vec(z);
}

int main() {
  test_string_util();
  return 0;
}