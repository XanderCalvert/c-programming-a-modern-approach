# Project 8

## Brief

Write a program that asks for a loan amount, a yearly interest rate, and a monthly payment. Then print the remaining balance after each of the first three monthly payments, with two digits after the decimal point.

Each month:

1. Subtract the payment from the balance.
2. Add one month of interest on the new balance.

To get the monthly interest rate, convert the yearly rate to a fraction by dividing by 100, then divide by 12.

A useful check: amount `20000.00`, yearly rate `6.0`, and payment `386.66` should leave balances near `19713.34`, then `19425.25`, then `19135.71`.

Put the program in `main.c`.
