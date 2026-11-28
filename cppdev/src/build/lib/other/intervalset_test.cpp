#include <iostream>
#include <set>
#include <utility>
#include "intervalset.hpp"

void test_intervalsets() {
  IntervalSet<int> iSt;
  iSt.add(1, 3);
  iSt.add(4, 7);
  iSt.out();
  // [1, 3), [4, 7)
  // 1, 2, 4, 5, 6
  std::cout << "contained point: " << iSt.count() << std::endl;

  iSt.add(2, 5);
  iSt.out();
  // [1, 7)
  // 1, 2, 3, 4, 5, 6
  std::cout << "contained point: " << iSt.count() << std::endl;

  iSt.add(2, 3);
  iSt.out();
  // [1, 7)
  // 1, 2, 3, 4, 5, 6
  std::cout << "contained point: " << iSt.count() << std::endl;

}


int main() {
  test_intervalsets();
  return 0;
}