#include <iostream>
#include "mathutil.hpp"

void test_mathutil() {
  MathUtil mutil;

  long long a = 12;
  long long b = 34;
  long long c = mutil.gcd(a, b);
  std::cout << "gcd(" << a << ", " << b << ") = " << c << std::endl;
  c = mutil.lcm(a, b);
  std::cout << "lcm(" << a << ", " << b << ") = " << c << std::endl;

  a = 123;
  b = 456;
  c = mutil.gcd(a, b);
  std::cout << "gcd(" << a << ", " << b << ") = " << c << std::endl;
  c = mutil.lcm(a, b);
  std::cout << "lcm(" << a << ", " << b << ") = " << c << std::endl;

  std::string s = "123";
  long long n = mutil.base_n_to_10(s, 4);
  std::cout << s << "(4)" << " = " << n << "(10)"<< std::endl;
  n = mutil.base_n_to_10(s, 8);
  std::cout << s << "(8)" << " = " << n << "(10)"<< std::endl;

  long long val = 123;
  std::string t = mutil.base_10_to_n(val, 4);
  std::cout << val << "(10)" << " = " << t << "(4)"<< std::endl;
  t = mutil.base_10_to_n(val, 8);
  std::cout << val << "(10)" << " = " << t << "(8)"<< std::endl;

}

int main() {
  test_mathutil();
  return 0;
}