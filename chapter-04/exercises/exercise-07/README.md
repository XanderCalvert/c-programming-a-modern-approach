# Exercise 7

## Brief

One correct way to finish a UPC check digit is:

1. Find the remainder when the adjusted total is divided by 10.
2. If that remainder is 0, the check digit is 0.
3. Otherwise, subtract the remainder from 10.

A shorter proposal is: compute `total % 10`, then subtract that remainder from 10.

Why does the shorter proposal fail? Give one total that produces the wrong check digit, and show both results in `notes.md`.
