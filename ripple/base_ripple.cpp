#include <algorithm>
#include <vector>

void baseRipple(std::vector<int> &arr) {
  int n = arr.size();
  int k = n;
  for (int i = 0; i < n - 1; i++) {
    int q = std::min(i + k, n - 1);
    int minIndex = i;
    for (int j = i + 1; j <= q; j++) {
      if (arr[j] < arr[minIndex])
        minIndex = j;
    }
    if (minIndex != i)
      std::swap(arr[i], arr[minIndex]);
    k--;
  }
}
