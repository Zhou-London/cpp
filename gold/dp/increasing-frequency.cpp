

// * https://codeforces.com/problemset/problem/1082/E
// ? DP, Kadane

#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>
int main() {
  int n, c;
  std::cin >> n >> c;

  std::vector<int> a(n + 1);
  std::vector<long long> psum_neg(n + 1, 0);
  std::vector<long long> f(1'000'000, 0);
  std::vector<int> last(1'000'000);

  for (int i = 1; i <= n; ++i) {
    std::cin >> a[i];
  }

  for (int i = 1; i <= n; ++i) {
    psum_neg[i] = psum_neg[i - 1] + (a[i] == c);
  }

  long long best = 0; // ! Init to 0
  for (int i = 1; i <= n; ++i) {
    int v = a[i];
    if (v == c)
      continue;

    if (!f[v]) {
      f[v] = 1;
    } else {
      int alone = 1;
      int extend = f[v] - (psum_neg[i] - psum_neg[last[v]]) + 1;
      f[v] = std::max(alone, extend);
    }

    last[v] = i;
    best = std::max(best, f[v]);
  }

  std::cout << psum_neg[n] + best << "\n";
  return 0;
}