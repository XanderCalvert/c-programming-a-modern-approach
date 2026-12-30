# Project 3

## Brief

Write a program that reads a 13-digit ISBN in the hyphenated form used on many book covers, then prints each group on its own line:

- GS1 prefix
- registration group
- registrant
- publication
- check digit

The number of digits in the middle groups can vary. Read the groups from the input rather than assuming fixed widths.

A useful check: `978-1-4028-9462-6` should print prefix `978`, group `1`, registrant `4028`, publication `9462`, and check digit `6`.

Put the program in `main.c`.
