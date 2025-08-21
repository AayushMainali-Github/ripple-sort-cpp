#include <algorithm>
#include <vector>

void rippleMerge(std::vector<int> &arr, int l, int r) {
  if (l >= r)
    return;
  int m = (l + r) / 2;
  rippleMerge(arr, l, m);
  rippleMerge(arr, m + 1, r);

  for (int i = m + 1; i <= r; i++) {
    int x = arr[i];
    int j = i - 1;
    while (j >= l && arr[j] > x) {
      arr[j + 1] = arr[j];
      j--;
    }
    arr[j + 1] = x;
  }
}

void rippleMerge(std::vector<int> &arr) { rippleMerge(arr, 0, arr.size() - 1); }
