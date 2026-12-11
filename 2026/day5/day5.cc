#include <bits/stdc++.h>

#include <functional>

bool is_number(const std::string &s) {
  return !s.empty() && std::all_of(s.begin(), s.end(), [](unsigned char c) {
    return std::isdigit(c);
  });
}

std::string to_octal(unsigned int n) {
  std::string res;

  do {
    res += '0' + (n & 7);
    n >>= 3;
  } while (n > 0);

  std::reverse(res.begin(), res.end());

  return res;
}

void part1() {
  int add8 = 8;
  int mul8 = 8;
  int add2 = 2;
  int mul9 = 9;
  int replace19 = 1;
  int replace09 = 1;
  int oct = 1;
  int div = 2;
  int bksp = 1;

  int sum = 0;

  std::vector<std::string> v = {"8",    "*8", "*9",  "/2",  "1->9",
                                "0->9", "2",  "oct", "bksp"};

  auto press = [](std::string &val, const std::string &command) {
    if (is_number(command)) {
      if (val == "0")
        val = command;
      else
        val += command;
    } else if (command[0] == '*') {
      val = std::to_string(std::stoi(val) * std::stoi(command.substr(1)));
    } else if (command[0] == '/') {
      val = std::to_string(std::stoi(val) / std::stoi(command.substr(1)));
    } else if (command == "oct") {
      val = to_octal(std::stoi(val));
    } else if (command == "bksp") {
      val.pop_back();

      if (val.empty())
        val = "0";
    } else if (command.find("->") != std::string::npos) {
      std::replace(val.begin(), val.end(), command[0], command[3]);
    }

    val = std::to_string(std::stoi(val));
  };

  std::unordered_set<int> nums;

  auto dfs = [&](auto &&self, std::string val, int depth) -> void {
    nums.insert(std::stoi(val));

    if (depth == 3)
      return;

    for (const auto &command : v) {
      std::string next = val;
      press(next, command);

      self(self, next, depth + 1);
    }
  };

  dfs(dfs, "0", 0);

  std::cout << std::accumulate(nums.begin(), nums.end(), 0LL);
}

void part2() {
  std::vector<std::string> v = {"8", "*8", "*9", "/2", "1->9", "0->9", "2",  "oct", "bksp"};
  // std::vector<std::string> v = {"9", "*9", "/2", "1->9", "oct", "bksp"};

  auto press = [](std::string& val, const std::string &command) -> std::string {
    std::string oldval = val;

    if (is_number(command)) {
      if (val == "0")
        val = command;
      else
        val += command;
    } else if (command[0] == '*') {
      val = std::to_string(std::stoi(val) * std::stoi(command.substr(1)));
    } else if (command[0] == '/') {
      val = std::to_string(std::stoi(val) / std::stoi(command.substr(1)));
    } else if (command == "oct") {
      val = to_octal(std::stoi(val));
    } else if (command == "bksp") {
      val.pop_back();

      if (val.empty())
        val = "0";
    } else if (command.find("->") != std::string::npos) {
      std::replace(val.begin(), val.end(), command[0], command[3]);
    }

    val = std::to_string(std::stoi(val));

    // if (stoi(val) > 9999) return oldval;

    return val;
  };

  std::array<bool, 10000> visited{};
  long long ans = 0;

  auto dfs = [&](auto &&self, int cur) -> void {
    if (visited[cur])
      return;

    visited[cur] = true;
    ans += cur;

    for (const auto &command : v) {
      std::string val = std::to_string(cur);

      press(val, command);

      if (val.size() > 4)
        continue;

      self(self, std::stoi(val));
    }
  };

  dfs(dfs, 0);

  std::cout << ans << '\n';
}

int main() {
  part2();
  return 0;
}
