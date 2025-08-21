#include <algorithm>
#include <vector>

void doubleRipple(std::vector<int> &arr) {
  int left = 0, right = arr.size() - 1;
  while (left < right) {
    int minIdx = left, maxIdx = left;
    for (int i = left; i <= right; i++) {
      if (arr[i] < arr[minIdx])
        minIdx = i;
      if (arr[i] > arr[maxIdx])
        maxIdx = i;
    }
    std::swap(arr[left], arr[minIdx]);
    if (maxIdx == left)
      maxIdx = minIdx;
    std::swap(arr[right], arr[maxIdx]);
    left++;
    right--;
  }
}
