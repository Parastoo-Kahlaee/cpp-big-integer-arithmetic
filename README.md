# Big Integer Arithmetic

A C++ command-line program that adds two nonnegative decimal integers represented as strings. It processes the digits from right to left, carrying into the next position without converting the input to a fixed-width integer.

## Build and run

```bash
g++ -std=c++17 src/big_integer.cpp -o bigint
printf '%s\n' '99999999999999999999 1' | ./bigint
```

The example prints `100000000000000000000`.
