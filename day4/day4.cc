#include <bits/stdc++.h>

void part1() {
  std::string s;

  int ans = 0;

  while (std::cin >> s) {
    int len = s.size();

    for (int k = 1; k <= len; ++k) {
      std::string pattern(k, '?');

      bool valid = 1;

      for (int i = 0; i < len; ++i) {
        if (s[i] == '?')
          continue;

        int pos = i % k;

        if (pattern[pos] == '?')
          pattern[pos] = s[i];
        else if (pattern[pos] != s[i]) {
          valid = false;
          break;
        }
      }
      if (valid) {
        ans += k;
        break;
      }
    }
  }

  std::cout << ans;
}

void part2() {
  std::string s;

  int ans = 0;

  std::string ss;

  while (std::cin >> ss) {
    s += ss;
  }

  int len = s.size();
  for (int k = 1; k <= len; ++k) {
    std::string pattern(k, '?');

    bool valid = 1;

    for (int i = 0; i < len; ++i) {
      if (s[i] == '?')
        continue;

      int pos = i % k;

      if (pattern[pos] == '?')
        pattern[pos] = s[i];
      else if (pattern[pos] != s[i]) {
        valid = false;
        break;
      }
    }
    if (valid) {
      ans += k;
      break;
    }
  }

  std::cout << ans;
}

int main() {
  part2();
  return 0;
}
