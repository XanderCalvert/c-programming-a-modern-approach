# C Programming: A Modern Approach

A personal repository documenting my journey learning the C programming language by working through *C Programming: A Modern Approach, Second Edition* by K. N. King.

## Objectives

As a professional web developer, I primarily work with PHP, JavaScript and higher-level abstractions. I'm learning C to:

- Strengthen my understanding of programming fundamentals.
- Develop a better understanding of memory management, pointers and data structures.
- Understand how software is compiled and executed.
- Improve my independent problem-solving skills.
- Explore programming beyond web development.
- Reduce my reliance on AI-assisted development.

## Repository Structure

The repository is organised by chapter, with exercises and programming projects stored separately. Each chapter uses the same layout:

```text
chapter-02/
├── section-2.1/
│   └── hello.c
├── exercises/
│   └── exercise-01/
│       ├── README.md
│       ├── main.c
│       └── notes.md
├── projects/
│   └── project-01/
│       ├── README.md
│       └── main.c
└── notes.md
```

Section folders hold programs typed while reading the chapter. Each exercise or project has its own directory so it can be compiled on its own. The `README.md` in those folders is an original study brief for this repository. Answers and programs are written by hand in `notes.md` and `main.c`.

## Development Environment

- Visual Studio Code with Vim Motions
- GCC
- GDB
- Git
- C99

## Compilation

Navigate to the relevant exercise or project directory and compile the program using GCC:

```sh
gcc -std=c99 -Wall -Wextra -pedantic main.c -o main.exe
```

Run the compiled program on Windows:

```powershell
.\main.exe
```

Compiled executables, object files and other build artefacts are excluded from version control.

## Approach to Learning

The intention is to work through the book sequentially, completing exercises and programming projects independently.

AI-generated solutions and code completion tools are intentionally avoided when completing the exercises. The focus is on understanding the language, making mistakes, debugging problems and developing the ability to solve them independently.

Earlier solutions may not represent best practice or reflect my understanding at a later stage. They are retained as a record of my learning and progress.

## Reference

- **Book:** C Programming: A Modern Approach
- **Edition:** Second Edition
- **Author:** K. N. King
- **ISBN:** 978-0-393-97950-3

This repository contains my own solutions and learning notes. Practice briefs are paraphrased for personal study. It is not affiliated with the author or publisher and is not intended to replace the textbook.