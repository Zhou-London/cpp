

// * https://usaco.org/index.php?page=viewproblem2&cpid=694
// ? 3D DP

#include <algorithm>
#include <cstdio>
#include <iostream>
#include <vector>

int main() {
  freopen("hps.in", "r", stdin);
  freopen("hps.out", "w", stdout);

  int N, K;
  std::cin >> N >> K;

  std::vector<int> gestures(N + 1);
  for (int i = 1; i <= N; ++i) {
    char c;
    std::cin >> c;

    if (c == 'H')
      gestures[i] = 0;
    else if (c == 'P')
      gestures[i] = 1;
    else
      gestures[i] = 2;
  }

  auto beats = [](int i) {
    if (i == 0)
      return 2;
    if (i == 1)
      return 0;
    if (i == 2)
      return 1;

    return -1;
  };

  // * dp[i][k][g]
  std::vector<std::vector<std::vector<int>>> dp(N + 1);
  for (int i = 0; i <= N; ++i) {
    dp[i] = std::vector<std::vector<int>>(K + 1, std::vector<int>(3, 0));
  }

  for (int i = 1; i <= N; ++i) {
    for (int k = 0; k <= K; ++k) {
      for (int g = 0; g < 3; ++g) {
        int best = dp[i - 1][k][g];

        if (k >= 1) {
          for (int gb = 0; gb < 3; ++gb) {
            if (gb == g)
              continue;
            best = std::max(best, dp[i - 1][k - 1][gb]);
          }
        }

        if (beats(g) == gestures[i]) {
          best++;
        }

        dp[i][k][g] = best;
      }
    }
  }

  auto &dp_N = dp[N];
  int best = 0;
  for (int k = 0; k <= K; ++k) {
    for (int g = 0; g < 3; ++g) {
      best = std::max(best, dp_N[k][g]);
    }
  }

  std::cout << best << "\n";
  return 0;
}