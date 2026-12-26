# C++ Basics and DSA

My daily C++ practice: small programs for learning the language, and LeetCode solutions for data structures and algorithms (DSA). Each file stands on its own and has its own `main()`.

## C++ basics

| File | Topic |
| --- | --- |
| [HelloWorld.cpp](HelloWorld.cpp) | Printing to the console |
| [datatypes.cpp](datatypes.cpp) | Built-in data types and their sizes with `sizeof` |
| [const.cpp](const.cpp) | Constants with `const` |
| [array.cpp](array.cpp) | `std::array` and filling it with `std::iota` |
| [scope.cpp](scope.cpp) | Block scope. **Does not compile on purpose**: it uses a variable outside its scope |

## LeetCode

| No. | Problem | Solution | Topic |
| --- | --- | --- | --- |
| 1480 | [Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/) | [C++](leetcode_Q-1480_running-sum-of-1d-array.cpp) | Arrays, prefix sum |

## Build and run

You need a compiler that supports C++20, such as Clang or GCC. Compile one file at a time:

```sh
clang++ -std=c++20 array.cpp -o array.exe
./array.exe
```

With GCC, use `g++` in place of `clang++`.

### VS Code

Install the C/C++ extension, open a `.cpp` file and press `F5` to build and run it. The configs in `.vscode` are for Windows and point to the Clang that ships with Visual Studio Build Tools. If yours is installed elsewhere, change the compiler path in `tasks.json` and `c_cpp_properties.json`.
