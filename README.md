# Ripple Sort Family – Benchmarking

## About
- New family of sorting algorithms: **Ripple Sorts** (Base, Double, Shell, Merge, Pivot).
- Inspired by ripple/wave movement → elements move gradually toward sorted position.
- Benchmarked against **classic algorithms**: Bubble, Cocktail, Insertion, Selection, Shell, Merge, Quick, plus `std::sort`.

## Structure
```
ripple-sort/
├── main.cpp          # Benchmark driver
├── ripple/           # Ripple family implementations
│   ├── base_ripple.cpp
│   ├── double_ripple.cpp
│   ├── ripple_shell.cpp
│   ├── ripple_merge.cpp
│   ├── pivot_ripple.cpp
│   └── ripple.hpp
├── classic/          # Classic sorting implementations
│   ├── bubble.cpp
│   ├── cocktail.cpp
│   ├── insertion.cpp
│   ├── selection.cpp
│   ├── shell.cpp
│   ├── merge.cpp
│   ├── quick.cpp
│   └── classic.hpp
└── results.csv       # Benchmark results (generated after running)
```

## Build & Run
```bash
# Compile (Windows PowerShell / Git Bash / Linux)
g++ main.cpp ripple/*.cpp classic/*.cpp -o ripple_sorts.exe -O2

# Run benchmark
./ripple_sorts.exe
```

## Output
- Results stored in `results.csv` with format:
```
Algo,InputType,N,Trial,TimeMs
BaseRipple,random,1000,1,0.9521
Quick,sorted,5000,2,0.0264
...
```

## Notes
- Input types: **random, reversed, sorted, nearly, few**.
- Sizes tested: **1k, 5k, 10k, 50k**.
- Each experiment repeated **30 trials**.
- Use CSV for plotting graphs & comparisons.
