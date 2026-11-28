#include <algorithm>
#include <string>

struct MathUtil {
  static long long gcd(long long a, long long b){
    return b == 0 ? a : gcd(b, a%b);
  }

  static long long lcm(long long a, long long b){
    // attention: overflow
    return a/gcd(a, b)*b;
  }

  // attention
  // n < 10
  static long long base_n_to_10(std::string s, int base){
    reverse(s.begin(), s.end());

    long long res = 0;
    long long n = 1;
    for(auto c : s){
      res += (long long)(c - '0') * n;
      n *= (long long)base;
    }
    return res;
  }

  // attention
  // n < 10
  static std::string base_10_to_n(long long value, int base){
    if(value == 0){
      return "0";
    }

    std::string s = "";
    while(value > 0){
      long long r = value % (long long)base;
      value /= (long long)base;
      s += std::to_string(r);
    }

    std::reverse(s.begin(), s.end());
    return s;
  }
};