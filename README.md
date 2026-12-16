*This project has been created as part of the 42 curriculum by cboonpal, atchchan.*

# push_swap

## Description

`push_swap` push_swap is a C program designed to sort a list of unique integers using two stacks. Initially, the input numbers are placed in stack A, with the first integer at the top, while stack B starts empty. The main objective is to arrange stack A in ascending order, leaving the smallest number at the top and stack B empty, while using as few moves as possible. 

Internally, both stacks are stored as arrays where index 0 represents the top element. The allowed operations include swaps (`sa`, `sb`, `ss`), pushes (`pa`, `pb`), rotations (`ra`, `rb`, `rr`), and reverse rotations (`rra`, `rrb`, `rrr`), which the program prints to standard output one move per line. The first number starts at the top of stack A, and stack B starts empty. The goal is to leave A in ascending order, with the smallest number on top and B empty, using as few moves as possible.

## Instructions

Run these from the project directory. The Makefile uses `cc` with AddressSanitizer enabled.

```sh
make          # build push_swap
make bonus    # build checker
```

You can pass numbers separately or in a quoted list. Use one strategy flag to pick a method. The default is `--adaptive`.

```sh
./push_swap 3 2 1
./push_swap "4 -2 7 0"
./push_swap --simple 5 4 3 2 1
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23
```

With no arguments or with already sorted numbers, there are no moves to print. Invalid numbers, values outside the signed `int` range, and duplicates print `Error` to standard error. Leave trailing whitespace out of quoted lists because both programs reject it.

## Resources

- 42 Push_swap subject v1.2, especially the rules, algorithm targets, benchmark requirements, and checker specification.
- MIT OpenCourseWare, Introduction to Algorithms, lecture 7 on counting sort and radix sort. [Lecture notes](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-fall-2011/pages/lecture-notes/)
- Thomas H. Cormen, Charles E. Leiserson, Ronald L. Rivest, and Clifford Stein, *Introduction to Algorithms*, 4th edition, chapters 2 and 8 for algorithm analysis and radix sort.

We used OpenAI Codex to compare the source with the subject, check the usage examples and benchmark counts, and rewrite this README. Any earlier AI use in the C code, algorithm design, testing, or original documentation is unconfirmed.
