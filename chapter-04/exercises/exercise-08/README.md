# Exercise 8

## Brief

A check-digit program uses this expression:

```c
(10 - (total % 10)) % 10
```

Would the program still produce the correct check digit if that expression were replaced by:

```c
9 - ((total - 1) % 10)
```

Answer in `notes.md`. Consider both a total that is a multiple of 10 and a total that is not.
