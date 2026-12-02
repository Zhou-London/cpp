

// * https://cses.fi/problemset/task/1687
// ? Tree, Binary lifting

#include <iostream>
#include <vector>
int main() {
  int n, q;
  std::cin >> n >> q;

  std::vector<int> e(n + 1, 0);
  for (int i = 2; i <= n; ++i) {
    std::cin >> e[i];
  }

  // * Binary Lifting
  std::vector<std::vector<int>> up(18, std::vector<int>(n + 1, 0));
  for (int i = 1; i <= n; ++i) {
    up[0][i] = e[i];
  }

  // ! j is exponent
  for (int j = 1; j < up.size(); ++j) {
    for (int v = 1; v <= n; ++v) {
      up[j][v] = up[j - 1][up[j - 1][v]];
    }
  }

  auto Query = [&](int v, int k) {
    // ! Start from 0
    int j = 0;
    while (k > 0) {
      if (k & 1) {
        v = up[j][v]; // ! Update v
      }

      // ! Outside of if
      k >>= 1;
      ++j;
    }

    if (v == 0)
      return -1;
    else
      return v;
  };

  for (int i = 0; i < q; ++i) {
    int v, k;
    std::cin >> v >> k;

    std::cout << Query(v, k) << "\n";
  }

  return 0;
}