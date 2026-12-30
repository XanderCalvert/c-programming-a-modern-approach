# Project 6

## Brief

Write a program that reads the first 12 digits of an EAN and prints the check digit.

Read the 12 digits as one integer if you can do so without overflow on your machine, or read them in groups.

To compute the check digit:

1. Add the digits in the even positions: 2, 4, 6, 8, 10, and 12.
2. Add the digits in the odd positions: 1, 3, 5, 7, 9, and 11.
3. Multiply the first sum by 3 and add the second sum.
4. Subtract 1.
5. Take the remainder after division by 10.
6. Subtract that remainder from 9.

A useful check: `400638133393` has check digit `1`.

Put the program in `main.c`.
