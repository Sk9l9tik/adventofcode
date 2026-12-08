#include <bits/stdc++.h>

#include <unordered_map>

void part1() {
  std::string prog;
  std::cin >> prog;

  std::unordered_map<char, int> m{{'r', 0}, {'o', 1}, {'y', 2},
                                  {'g', 3}, {'b', 4}, {'v', 5}};

  uint64_t dist = 0, cur = 0, next = 0, ans = 0;
  for (char c : prog) {
    next = m[c];

    dist = (next - cur + 6) % 6;
    if (dist == 0)
      dist = 6;

    cur = next;

    ans += dist;
  }

  std::cout << ans;
}


void part2() {
  std::string prog;
  std::cin >> prog;
  

  std::array<int, 6> occ{};

  std::unordered_map<char, int> m{{'r', 0}, {'o', 1}, {'y', 2},
                                  {'g', 3}, {'b', 4}, {'v', 5}};

  for(char c : prog){
    ++occ[m[c]];
  }

  int cur = 0, ans = 0;;
  for(int i = 0, e = prog.size(); i < e; ++i) {
    for(int dist = 6; dist >= 1; --dist) {
      int next = (cur + dist) % 6;

      if (occ[next] > 0){
        --occ[next];
        ans += dist;
        cur = next;
        break;
      }
    }
  }

  std::cout << ans;

}


int main() { 
  part2();
  return 0; }
