# Project 4

## Brief

Write a program that reads an integer and displays it in octal, base 8.

Show the result in five digits, including leading zeros when the octal value is shorter than that.

A useful check: `83` should be printed as `00123`.

Hint: the last octal digit is the remainder after dividing by 8. Divide the original number by 8 and repeat to get the earlier digits. You may print the five digits with `%d` after you have computed each one.

Put the program in `main.c`.
