#include <algorithm>
#include <vector>

void pivotRipple(std::vector<int> &arr, int left, int right) {
  if (left >= right)
    return;
  int pivot = arr[(left + right) / 2];
  int step = std::max(1, (right - left) / 2);

  while (step > 0) {
    for (int i = left; i + step <= right; i++) {
      if (arr[i] > pivot && arr[i + step] < pivot) {
        std::swap(arr[i], arr[i + step]);
      }
    }
    step /= 2;
  }

  int i = left, j = right;
  while (i <= j) {
    while (arr[i] < pivot)
      i++;
    while (arr[j] > pivot)
      j--;
    if (i <= j) {
      std::swap(arr[i], arr[j]);
      i++;
      j--;
    }
  }
  pivotRipple(arr, left, j);
  pivotRipple(arr, i, right);
}

void pivotRipple(std::vector<int> &arr) { pivotRipple(arr, 0, arr.size() - 1); }
