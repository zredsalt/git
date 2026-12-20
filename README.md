# Git 练习 + 算法刷题记录

用 Git 管理代码的学习仓库，记录 LeetCode / 牛客题解。

## 包含内容
- niuke-BGN4.cpp：牛客 2^x+3^y=n 题解

## 怎么运行
g++ niuke-BGN4.cpp -o main && ./main

## 思路
枚举 x、y，判断 2^x + 3^y 是否等于 n，时间复杂度 O(log²n)。
