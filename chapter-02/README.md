# Chapter 2

Work through the chapter, then complete the end-of-chapter practice in this folder.

## Layout

- `section-2.*` — programs typed while reading the chapter.
- `exercises/` — short written questions and small programs.
- `projects/` — longer programs.
- `notes.md` — your running notes for the chapter.

Each exercise and project has its own directory with a brief and a place to record your work. The briefs are original study prompts for this repository. They are not copied from the textbook. Use the book for the lesson; write the answers and programs yourself.

## Compile

From an exercise or project directory:

```sh
gcc -std=c99 -Wall -Wextra -pedantic main.c -o main.exe
```

On this machine you can also compile to a local binary:

```sh
gcc -std=c99 -Wall -Wextra -pedantic main.c -o main
./main
```
