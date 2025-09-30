#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll N;
  cin >> N;

  vl org(32, 0);
  ll i = 0;
  while (0 < N) {
    org[i] = N % 2;
    N /= 2;
    ++i;
  }

  vl dst(32, 0);
  for (auto i = 0; i < 32; ++i) {
    if (org[i] == 0) {
      dst[i] = 1;
    }
  }

  ll x = 1;
  for (auto i = 0; i < 32; ++i) {
    dst[i] += x;
    if (dst[i] == 2) {
      dst[i] = 0;
      x = 1;
    } else
      break;
  }

  ll ct = 0;
  for (auto i = 0; i < 32; ++i) {
    if (org[i] != dst[i]) ++ct;
  }

  cout << ct;

  return 0;
}
