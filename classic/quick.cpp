#include <algorithm>
#include <vector>


void quickSort(std::vector<int> &arr, int l, int r) {
  if (l >= r)
    return;
  int pivot = arr[(l + r) / 2];
  int i = l, j = r;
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
  if (l < j)
    quickSort(arr, l, j);
  if (i < r)
    quickSort(arr, i, r);
}

void quickSort(std::vector<int> &arr) {
  if (!arr.empty())
    quickSort(arr, 0, arr.size() - 1);
}
