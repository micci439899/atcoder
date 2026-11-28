#include <algorithm>
#include <vector>
#include <utility>

struct PrimeUtil {

  // 素数かどうか
  static bool is_prime(long long x) {
    if(x == 1LL) return false;
    for(long long i = 2LL; i*i <= x; i++) {
      if(x%i == 0LL) return false;
    }
    return true;
  }

  // 素因数分解
  static std::vector<std::pair<long long, long long>> factorize(long long x) {
    std::vector<std::pair<long long, long long>> res;
    for(long long i = 2LL; i*i <= x; i++) {
      long long cnt = 0;
      while(x%i == 0){
        cnt++;
        x /= i;
      }
      if(cnt > 0){
        res.emplace_back(i, cnt);
      }
    }
    if(x > 1){
      res.emplace_back(x, 1);
    }
    return res;
  }

  // Sieve of Eratosthenes（エラトステネスの篩）
  static std::vector<bool> sieve(int n) {
    std::vector<bool> prime(n+1, true);
    if(n >= 0) prime.at(0) = false;
    if(n >= 1) prime.at(1) = false;
    for(int i = 2; i*i <= n; i++) {
      if(!prime.at(i)) continue;
      for(int j = i*i; j <= n; j += i) {
        prime.at(j) = false;
      }
    }
    return prime;
  }


  // 約数
  static std::vector<long long> find_divisor(long long n) {
    std::vector<long long> ans;
    for(long long i = 1; i*i <= n; i++) {
      if(n%i == 0) {
        ans.push_back(i);
        if(i*i != n) {
          long long q = n/i;
          ans.push_back(n/i);
        }
      }
    }
    std::sort(ans.begin(), ans.end());
    return ans;
  }



};

