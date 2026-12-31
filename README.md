<div align="center">

<img src="assets/folder-girl.png" alt="Pink folder with an illustrated girl peeking out, with big eyes and rosy cheeks" width="220">

# 🎀 Segfault to Solved 🎀

**My daily C++ journey, from language basics to DSA on LeetCode** 🌸

![C++20](https://img.shields.io/badge/C%2B%2B20-ffb6c1?style=for-the-badge&logo=cplusplus&logoColor=white)
![LeetCode](https://img.shields.io/badge/LeetCode-f8a5c2?style=for-the-badge&logo=leetcode&logoColor=white)
![Learning daily](https://img.shields.io/badge/learning-daily-d8b4e2?style=for-the-badge&labelColor=e6a4c4)

₊˚⊹♡ *one bug at a time* ♡⊹˚₊

</div>

Each file stands on its own and has its own `main()`, unless its table entry says otherwise. DSA is short for data structures and algorithms.

## 🌷 Progress tracker

| 🩷 C++ basics | 🌱 LeetCode easy | 🌼 LeetCode medium | 🌹 LeetCode hard | 👑 LeetCode total |
| :---: | :---: | :---: | :---: | :---: |
| 10 | 5 | 0 | 0 | **5** |

### 📖 Daily log

Newest first.

| Date | What I did |
| --- | --- |
| 2026-12-31 | Solved LeetCode 2293, Min Max Game. Practised reading an array from input and finding its maximum and minimum, and swapping two numbers |
| 2026-12-30 | Practised traversing an array with a `for` loop |
| 2026-12-29 | Worked through LeetCode 1672, Richest Customer Wealth |
| 2026-12-28 | Solved LeetCode 1929, Concatenation of Array, and LeetCode 1, Two Sum |
| 2026-12-27 | Solved LeetCode 1480, Running Sum of 1d Array |
| 2026-12-26 | Practised `std::array` and scope |
| 2026-12-25 | Practised data types and `const` |
| 2026-12-24 | Wrote my first program, Hello World |

## 🧁 C++ basics

| File | Topic |
| --- | --- |
| [HelloWorld.cpp](HelloWorld.cpp) | Printing to the console |
| [datatypes.cpp](datatypes.cpp) | Built-in data types and their sizes with `sizeof` |
| [const.cpp](const.cpp) | Constants with `const` |
| [array.cpp](array.cpp) | `std::array` and filling it with `std::iota` |
| [array-traversing.cpp](array-traversing.cpp) | Going through a C-style array with a `for` loop |
| [input-array.cpp](input-array.cpp) | Reading an array from user input with `std::cin` |
| [maximum-and-minimum-array-element.cpp](maximum-and-minimum-array-element.cpp) | Finding the largest and smallest elements of an array |
| [swap_using_temp.cpp](swap_using_temp.cpp) | Swapping two numbers with a temporary variable |
| [number_swap_without_var.cpp](number_swap_without_var.cpp) | Swapping two numbers without a third variable |
| [scope.cpp](scope.cpp) | Block scope. **Does not compile on purpose**: it uses a variable outside its scope |

## 💖 LeetCode

| No. | Problem | Difficulty | Solution | Topic |
| --- | --- | --- | --- | --- |
| 1 | [Two Sum](https://leetcode.com/problems/two-sum/) | Easy | [C++](leetcode_Q-1_two-sum.cpp) | Arrays, nested loops |
| 1480 | [Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/) | Easy | [C++](leetcode_Q-1480_running-sum-of-1d-array.cpp) | Arrays, prefix sum |
| 1672 | [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | Easy | [C++](leetcode_Q-1672_richest-customer-wealth.cpp) | 2D arrays, nested loops |
| 1929 | [Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) | Easy | [C++](leetcode_Q-1929_concatenation-of-array.cpp) | Arrays, vector insert |
| 2293 | [Min Max Game](https://leetcode.com/problems/min-max-game/) | Easy | [C++](Leetcode_Q_2293-Min-Max-Game.cpp) | Arrays, simulation. LeetCode class only, so it has no `main()` |

## ✨ Build and run

You need a compiler that supports C++20, such as Clang or GCC. Compile one file at a time:

```sh
clang++ -std=c++20 array.cpp -o array.exe
./array.exe
```

With GCC, use `g++` in place of `clang++`.

### 🦋 VS Code

Install the C/C++ extension, open a `.cpp` file and press `F5` to build and run it. The configs in `.vscode` are for Windows and point to the Clang that ships with Visual Studio Build Tools. If yours is installed elsewhere, change the compiler path in `tasks.json` and `c_cpp_properties.json`.

## 🤍 How I use AI

I write the `.cpp` files in this repo myself. Claude manages the GitHub side: the README, the tracker, commits and pushes. I also ask it to check my code and explain errors while I'm learning.

<div align="center">

🌸 *Thanks for stopping by!* 🌸

</div>
