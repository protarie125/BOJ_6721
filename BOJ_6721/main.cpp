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

ll do_reverse(ll x) {
  ll ans = 0;
  while (0 < x) {
    ans *= 10;
    ans += x % 10;
    x /= 10;
  }

  return ans;
}

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll N;
  cin >> N;
  while (0 < (N--)) {
    ll a, b;
    cin >> a >> b;

    const auto& ra = do_reverse(a);
    const auto& rb = do_reverse(b);

    cout << do_reverse(ra + rb) << '\n';
  }

  return 0;
}
