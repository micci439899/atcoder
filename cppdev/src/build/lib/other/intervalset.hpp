#include <set>
#include <utility>

// 多分あまり使えない状態です
// 区間をsetで管理するテク
template<typename T>
struct IntervalSet {
  std::set<std::pair<T, T>> intervals;

  void add(T l, T r) {
    auto it = intervals.lower_bound({l, -1});

    if(it != intervals.begin()) {
      auto prev = it;
      prev--;

      // prevが[l, r)と重なっているならprevから調べ始める
      if(l <= prev->second) {
        it = prev;
      }
    }

    while(it != intervals.end()) {
      T left = it->first;
      T right = it->second;

      // [left, right)が[l, r)と重ならない
      // つまり、右側に完全に離れている
      if(r < left) {
        break;
      }

      // 
      if(right < l) {
        it++;
        continue;
      }

      l = std::min(l, left);
      r = std::max(r, right);

      it = intervals.erase(it);
    }

    intervals.insert({l, r});
  }

  void out() {
    int i = 0;
    for(auto p : intervals) {
      if(i) std::cout << ",";
      std::cout << "[" << p.first << "," << p.second << ")";
      // cout << "[" << p >> ")";
      i++;
    }
    std::cout << std::endl;
  }

  T count(){
    T val = 0;
    for(auto p : intervals) {
      val += p.second - p.first;
    }
    return val;
  }

  std::set<std::pair<T, T>> getIntervals(){
    return intervals;
  }
};
