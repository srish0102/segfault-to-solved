# C++ Basics

Small programs I'm writing while learning C++. Each file stands on its own and has its own `main()`.

| File | Topic |
| --- | --- |
| [HelloWorld.cpp](HelloWorld.cpp) | Printing to the console |
| [datatypes.cpp](datatypes.cpp) | Built-in data types and their sizes with `sizeof` |
| [const.cpp](const.cpp) | Constants with `const` |
| [array.cpp](array.cpp) | `std::array` and filling it with `std::iota` |
| [scope.cpp](scope.cpp) | Block scope. **Does not compile on purpose**: it uses a variable outside its scope |
| [leetcode_Q-1480_running-sum-of-1d-array.cpp](leetcode_Q-1480_running-sum-of-1d-array.cpp) | LeetCode 1480: running sum of a 1D array |

## Build and run

You need a compiler that supports C++20, such as Clang or GCC. Compile one file at a time:

```sh
clang++ -std=c++20 array.cpp -o array.exe
./array.exe
```

With GCC, use `g++` in place of `clang++`.

### VS Code

Install the C/C++ extension, open a `.cpp` file and press `F5` to build and run it. The configs in `.vscode` are for Windows and point to the Clang that ships with Visual Studio Build Tools. If yours is installed elsewhere, change the compiler path in `tasks.json` and `c_cpp_properties.json`.
