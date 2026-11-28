#include <iostream>
#include "prime_util.hpp"

void out_pairvec(std::vector<std::pair<long long, long long>> ps) {
  for(int i = 0; i < (int)ps.size(); i++) {
    if(i) std::cout << " ";
    std::cout << "(" << ps.at(i).first << ", " << ps.at(i).second << ")";
  }
  std::cout << std::endl;
}

void out(std::vector<long long> x) {
  for(int i = 0; i < (int)x.size(); i++) {
    if(i) std::cout << " ";
    std::cout << x.at(i);
  }
  std::cout << std::endl;
}

void test_prime() {
  PrimeUtil putil;

  std::cout << "prime" << std::endl;
  for(int i = 1; i <= 1000; i++) {
    if(putil.is_prime(i)) {
      std::cout << i << " ";
    }
  }
  std::cout << std::endl << std::endl;

  std::cout << "sieve of Eratosthenes" << std::endl;
  std::vector<bool> s = putil.sieve(1000);
  for(int i = 0; i < (int)s.size(); i++)if(s.at(i)) {
    std::cout << i << " ";
  }
  std::cout << std::endl << std::endl;

  std::cout << "factorize" << std::endl;
  for(int i = 0; i < 1000; i++) {
    std::vector<std::pair<long long, long long>> x = putil.factorize(i);
    std::cout << i << " ";
    out_pairvec(x);
  }
  std::cout << std::endl << std::endl;

  std::cout << "divosor" << std::endl;
  for(int i = 0; i < 1000; i++) {
    std::vector<long long> x = putil.find_divisor(i);
    std::cout << i << " ";
    out(x);
  }
  std::cout << std::endl << std::endl;


}

int main() {
  test_prime();
  return 0;
}