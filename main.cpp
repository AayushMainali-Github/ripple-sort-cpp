#include <bits/stdc++.h>
#include <chrono>
#include <fstream>
#include <random>
using namespace std;
using namespace std::chrono;

#include "classic/classic.hpp"
#include "ripple/ripple.hpp"

// Random generators
vector<int> generate_random(int n, int max_val = 1000000) {
  static random_device rd;
  static mt19937 gen(rd());
  uniform_int_distribution<> dis(0, max_val);
  vector<int> arr(n);
  for (int i = 0; i < n; i++)
    arr[i] = dis(gen);
  return arr;
}

vector<int> generate_reversed(int n) {
  vector<int> arr(n);
  iota(arr.begin(), arr.end(), 0);
  reverse(arr.begin(), arr.end());
  return arr;
}

vector<int> generate_sorted(int n) {
  vector<int> arr(n);
  iota(arr.begin(), arr.end(), 0);
  return arr;
}

vector<int> generate_nearly_sorted(int n, int swaps = 10) {
  vector<int> arr = generate_sorted(n);
  static random_device rd;
  static mt19937 gen(rd());
  uniform_int_distribution<> dis(0, n - 1);
  for (int i = 0; i < swaps; i++) {
    int x = dis(gen), y = dis(gen);
    swap(arr[x], arr[y]);
  }
  return arr;
}

vector<int> generate_few_unique(int n, int unique_vals = 5) {
  static random_device rd;
  static mt19937 gen(rd());
  uniform_int_distribution<> dis(0, unique_vals - 1);
  vector<int> arr(n);
  for (int i = 0; i < n; i++)
    arr[i] = dis(gen);
  return arr;
}

struct Algo {
  string name;
  function<void(vector<int> &)> func;
};

int main() {
  ios::sync_with_stdio(false);

  // Define algorithms
  vector<Algo> algos = {
      {"BaseRipple", baseRipple},
      {"DoubleRipple", doubleRipple},
      {"RippleShell", rippleShell},
      {"RippleMerge", rippleMerge},
      {"PivotRipple", pivotRipple},
      {"Bubble", bubbleSort},
      {"Cocktail", cocktailSort},
      {"Insertion", insertionSort},
      {"Selection", selectionSort},
      {"Shell", shellSort},
      {"Merge", mergeSort},
      {"Quick", quickSort},
      {"std::sort", [](vector<int> &arr) { sort(arr.begin(), arr.end()); }}};

  // Input sizes
  vector<int> sizes = {1000, 5000, 10000, 50000};

  // Input types
  vector<pair<string, function<vector<int>(int)>>> generators = {
      {"random", [](int n) { return generate_random(n); }},
      {"reversed", generate_reversed},
      {"sorted", generate_sorted},
      {"nearly", [](int n) { return generate_nearly_sorted(n); }},
      {"few", [](int n) { return generate_few_unique(n); }}};

  int trials = 30; // repeat per algo/input/size

  ofstream fout("results.csv");
  fout << "Algo,InputType,N,Trial,TimeMs\n";

  for (auto &[genName, genFunc] : generators) {
    for (int n : sizes) {
      for (int t = 0; t < trials; t++) {
        vector<int> baseInput = genFunc(n);
        for (auto &algo : algos) {
          vector<int> arr = baseInput;

          auto start = high_resolution_clock::now();
          algo.func(arr);
          auto end = high_resolution_clock::now();

          double ms = duration<double, milli>(end - start).count();
          fout << algo.name << "," << genName << "," << n << "," << t + 1 << ","
               << ms << "\n";
        }
      }
      cerr << "Finished " << genName << " n=" << n << endl;
    }
  }

  fout.close();
  cout << "All results written to results.csv\n";
  return 0;
}
