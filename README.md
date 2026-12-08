# Hello World

A minimal, portable C++ library. No platform dependencies.

## Build and test

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
```

Run the example: `./build/example` (Linux/macOS) or `build/Release/example.exe` (Visual Studio).

## Contract

`hello()` returns a read-only, null-terminated string without a newline.
The unit test compares its bytes (excluding the null terminator) with `test/reference.txt`, which intentionally has no trailing newline. The example adds a newline when printing.

## Template

Keep public interfaces in `include/`, implementation in `src/`, working examples in `examples/`, and headless tests and reference data in `test/`.
GitHub Actions builds and tests on Linux, Windows and macOS.
