#include <iostream>
#include <string>
#include <utility>
#include <vector>
#include "rle.hpp"

template<typename T>
void out_vec(std::vector<T> x) {
  for(int i = 0; i < (int)x.size(); i++) {
    if(i) std::cout << " ";
    std::cout << x.at(i);
  }
  std::cout << std::endl;
}

template<typename T>
void out_pairvec(std::vector<std::pair<T, long long>> ps) {
  for(int i = 0; i < (int)ps.size(); i++) {
    if(i) std::cout << " ";
    std::cout << "(" << ps.at(i).first << ", " << ps.at(i).second << ")";
  }
  std::cout << std::endl;
}


void test_rle() {

  std::vector<int> v1 = {1, 2, 2, 3, 3, 3};
  std::vector<std::pair<int, long long>> r1 = rle(v1);
  out_vec(v1);
  out_pairvec(r1);
  std::cout << std::endl;

  std::vector<int> v2 = {1};
  std::vector<std::pair<int, long long>> r2 = rle(v2);
  out_vec(v2);
  out_pairvec(r2);
  std::cout << std::endl;

  std::vector<char> v3 = {'a', 'b', 'b', 'a', 'c', 'c', 'c'};
  std::vector<std::pair<char, long long>> r3 = rle(v3);
  out_vec(v3);
  out_pairvec(r3);
  std::cout << std::endl;

  std::string s = "xxyxyxyxxxyyyyyz";
  std::vector<char> v4;
  for(auto c : s) v4.push_back(c);
  std::vector<std::pair<char, long long>> r4 = rle(v4);
  out_vec(v4);
  out_pairvec(r4);
  std::cout << std::endl;
}

int main() {
  test_rle();
  return 0;
}