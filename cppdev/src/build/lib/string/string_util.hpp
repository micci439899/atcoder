#include <string>
#include <vector>

struct StringUtil {
  // Z algorithm
  // https://snuke.hatenablog.com/entry/2014/12/03/214243
  // 文字列sが与えられたとき、s全体とs[i:s.size()-1]（sのi番目から末尾まで）の最長共通接頭辞の長さを返す
  // O(s.size())
  // e.g.)
  // aaabaaaab
  // 921034210
  std::vector<long long> z_algorithm(std::string &s){
    std::vector<long long> res(s.size(), 0);
    res.at(0) = s.size();
    int i = 1, j = 0;

    while(i < s.size()){
      // sの先頭からとi番目からを比較
      while(i+j < s.size() && s.at(j) == s.at(i+j)) j++;
      res.at(i) = j;

      // 先頭が異なる文字
      if(j == 0){ i++; continue; }

      // 計算済みの箇所（読み切れてない...）
      int k = 1;
      while(i+k < s.size() && k + res.at(k) < j) { res.at(i+k) = res.at(k); k++; }
      i += k; j-= k;
    }

    return res;
  }

};