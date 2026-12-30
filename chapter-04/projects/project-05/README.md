# Project 5

## Brief

Write a program that reads the first 11 digits of a UPC and prints the check digit.

Read the digits in two groups: the first five digits, then the next six digits.

To compute the check digit:

1. Add the digits in positions 1, 3, 5, 7, 9, and 11.
2. Add the digits in positions 2, 4, 6, 8, and 10.
3. Multiply the first sum by 3 and add the second sum.
4. Subtract 1.
5. Take the remainder after division by 10.
6. Subtract that remainder from 9.

A useful check: first group `01234`, second group `567890`, check digit `5`.

Put the program in `main.c`.
