#include <bits/stdc++.h>

void part1() {
  std::vector<std::string> grid;

  std::string s;
  while (std::cin >> s) {
    grid.emplace_back(s);
  }

  int64_t ans = 0;

  for (int i = 0, e = grid.size(); i < e; ++i) {
    for (int j = 0, ee = grid[0].size(); j < ee; ++j) {
      if (grid[i][j] == '#') {
        for (int k = j + 1; k < ee; ++k) {
          if (grid[i][k] == '#') {
            // get square's bottom side
            int x = k - j;

            if (i + x >= e)
              break;
            if (grid[i + x][j] != '#' || grid[i + x][k] != '#')
              continue;

            // grid[i][j] = '%';
            // grid[i][k] = '%';
            // grid[i+x][j] = '%';
            // grid[i+x][k] = '%';

            ++ans;
          }
        }
      }
    }
  }

  for (auto s : grid)
    std::cout << s << '\n';

  std::cout << ans;
}

void part2() {
  std::vector<std::string> grid;

  std::string s;
  while (std::cin >> s) {
    grid.emplace_back(s);
  }

  int64_t ans = 0;

  std::vector<std::pair<int, int>> trees;

  for (int i = 0, e = grid.size(); i < e; ++i) {
    for (int j = 0, ee = grid[0].size(); j < ee; ++j) {
      if (grid[i][j] == '#') trees.emplace_back(j, i);
    }
  }

  int y = grid.size();
  int x = grid[0].size();

  for(auto [x1, y1] : trees){
    for(auto [x2, y2] : trees) {
      int dx = x2 - x1;
      int dy = y2 - y1;

      int x3 = x1 - dy;
      int y3 = y1 + dx;

      int x4 = x2 - dy;
      int y4 = y2 + dx;


      if (x3 >= x || x4 >= x || y3 >= y || y4 >= y) continue;
      if (x3 < 0 || x4 < 0 || y3 < 0 || y4 < 0) continue;

      if (x1 == x2 && y1 == y2) continue;

      if (grid[y3][x3] != '#' || grid[y4][x4] != '#') continue;

      ++ans;

    }
  }

  std::cout << ans / 4;

}

int main() {
  part2();
  return 0;
}
