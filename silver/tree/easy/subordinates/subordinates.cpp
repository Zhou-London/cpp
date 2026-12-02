

// * https://cses.fi/problemset/task/1674
// ? Tree, DP

#include <iostream>
#include <vector>
int main() {
  int n;
  std::cin >> n;

  std::vector<std::vector<int>> adj(n + 1);
  for (int sub = 2; sub <= n; ++sub) {
    int boss;
    std::cin >> boss;

    adj[boss].push_back(sub);
  }

  std::vector<int> sz(n + 1, 0);
  auto dfs = [&](auto &&self, int root) -> void {
    sz[root] = 1;
    for (int next : adj[root]) {
      self(self, next);
      sz[root] += sz[next];
    }
  };

  dfs(dfs, 1);

  // ! Print from i=1
  for (int i = 1; i <= n; ++i) {
    std::cout << sz[i] - 1 << " ";
  }

  std::cout << "\n";

  return 0;
}