#include <bits/stdc++.h>

#include <algorithm>
#include <vector>

void part1(){
  std::vector<int> arr(1000);

  int n;
  while(std::cin >> n) {
    ++arr[n];
  }

  int64_t ans = 1;

  for(int j = 0; j < 3; ++j){
    int k = 0, el = 1;
    for(int i = 0; i < 1000; ++i){
      if (k < arr[i]) {
        k = arr[i];
        el = i;
      }
    }
    ans*=el;
    // std::cout << el << '\n';
    arr[el] = 0;
  }

  std::cout << ans;
}


void part2(){
  std::vector<int> arr(1000, 1000);

  int n;
  while(std::cin >> n) {
    if (arr[n] == 1000) arr[n] = 0;
    ++arr[n];
  }

  int64_t ans = 1;

  for(int j = 0; j < 3; ++j){
    int k = 1000, el = 1;
    for(int i = 0; i < 1000; ++i){
      if (k > arr[i]) {
        k = arr[i];
        el = i;
      }
    }
    ans*=el;
    // std::cout << el << '\n';
    arr[el] = 1000;
  }



  std::cout << ans;

}

int main() {
  part2();
}
