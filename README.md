# BCA First Year – LeetCode Solutions (C)

LeetCode problems solved in **C**, grouped by difficulty.
Each file is a LeetCode-ready solution. The `#ifdef LOCAL` block at the bottom
is a small test `main()` for VS Code — it is ignored when you submit on LeetCode.

## Run one file locally
```bash
gcc -DLOCAL Easy/2235_add_two_integers.c -o test && ./test
```

## Problems

| Level | # | Problem | Key idea |
|-------|---|---------|----------|
| Easy | 2235 | [Add Two Integers](https://leetcode.com/problems/add-two-integers/) | `num1 + num2` |
| Easy | 2469 | [Convert the Temperature](https://leetcode.com/problems/convert-the-temperature/) | K = C + 273.15, F = C × 1.8 + 32 |
| Easy | 412 | [Fizz Buzz](https://leetcode.com/problems/fizz-buzz/) | check `% 15` first |
| Easy | 1480 | [Running Sum of 1D Array](https://leetcode.com/problems/running-sum-of-1d-array/) | `ans[i] = ans[i-1] + nums[i]` |
| Easy | 1672 | [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | row sum, keep the max |
| Easy | 1365 | [How Many Numbers Are Smaller…](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/) | nested loop count |
| Easy | 1295 | [Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | count digits with `/10` |
| Easy | 1929 | [Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) | `ans[i]` and `ans[i+n]` |
| Easy | 1512 | [Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) | pairs with `i < j` |
| Medium | 121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | track min price so far |
| Medium | 217 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | sort, compare neighbours |
| Medium | 283 | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | two pointers, swap |
| Medium | 125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | two pointers, skip non-alnum |
| Medium | 268 | [Missing Number](https://leetcode.com/problems/missing-number/) | n(n+1)/2 − sum |
| Hard | 15 | [3Sum](https://leetcode.com/problems/3sum/) | sort + two pointers, skip duplicates |
| Hard | 238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | prefix × suffix |
