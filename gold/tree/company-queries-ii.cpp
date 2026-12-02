

// * https://cses.fi/problemset/task/1688
// ? Tree, LCA

#include <iostream>
#include <utility>
#include <vector>
int main() {
  int n, q;
  std::cin >> n >> q;

  std::vector<int> e(n + 1, 0);
  for (int i = 2; i <= n; ++i) {
    std::cin >> e[i];
  }

  std::vector<std::vector<int>> up(18, std::vector<int>(n + 1));
  for (int v = 1; v <= n; ++v) {
    up[0][v] = e[v];
  }

  for (int j = 1; j < up.size(); ++j) {
    for (int v = 1; v <= n; ++v) {
      up[j][v] = up[j - 1][up[j - 1][v]];
    }
  }

  std::vector<int> depth(n + 1);
  depth[1] = 0;
  for (int v = 2; v <= n; ++v) {
    // ! e's depth
    depth[v] = depth[e[v]] + 1;
  }

  auto Jump = [&](int v, int k) {
    int j = 0;
    while (k > 0) {
      if (k & 1) {
        v = up[j][v];
      }
      k >>= 1;
      ++j;
    }

    return v;
  };

  auto Query = [&](int a, int b) {
    if (depth[a] < depth[b])
      std::swap(a, b);

    int diff = depth[a] - depth[b];
    a = Jump(a, diff);

    if (a == b) {
      return b;
    }

    // !
    for(int j = 17; j >= 0; --j){
        if(up[j][a] != up[j][b]){
            a = up[j][a];
            b = up[j][b];
        }
    }

    return up[0][a];
  };

  for (int i = 0; i < q; ++i) {
    int a, b;
    std::cin >> a >> b;
    std::cout << Query(a, b) << "\n";
  }

  return 0;
}