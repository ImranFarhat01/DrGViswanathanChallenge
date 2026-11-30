\# 3959. Check Good Integer



🔗 \[View on LeetCode](https://leetcode.com/problems/check-good-integer/)



\- \*\*Platform:\*\* LeetCode

\- \*\*Difficulty:\*\* Easy

\- \*\*Day:\*\* 90



\## Problem

Given a positive integer n, let digitSum be the sum of its digits and squareSum be the sum of the squares of its digits. The integer is called good if squareSum - digitSum >= 50. Return true if n is good, and false otherwise.



\*\*Examples:\*\*

\- n = 1000 → false (digitSum = 1, squareSum = 1, and 1 - 1 = 0)

\- n = 19 → true (digitSum = 10, squareSum = 82, and 82 - 10 = 72)



\*\*Constraints:\*\*

\- 1 <= n <= 10^9



\## Approach

Peel off the digits of n one at a time, using a copy of n so the original is not lost. For each digit, take it with % 10, add it to digitSum, add its square to squareSum, and drop it with / 10. When no digits are left, compare squareSum - digitSum with 50 and return the result of that comparison.



\## Complexity

\- \*\*Time:\*\* O(log n) - one step per digit, and n has at most 10 digits

\- \*\*Space:\*\* O(1) - only a few integer variables



\## Key Learning

The two sums can be merged. Each digit d contributes d \* d to squareSum and d to digitSum, so its net contribution to the difference is d \* d - d = d \* (d - 1). That means a single running total of d \* (d - 1) gives the same answer. This also shows a shortcut: a digit 8 contributes 56 and a digit 9 contributes 72, both already at least 50, and every other digit contributes zero or more, so any number that contains an 8 or a 9 is automatically good. Digits 0 and 1 contribute nothing at all. The values stay tiny (at most 10 digits times 81), so int is safe.

