*This project has been created as part of the 42 curriculum by mbraz, wahabibi.*

# Push_swap

## Description

Push_swap sorts a list of distinct integers using two stacks (`a` and `b`) and a limited set of operations: `sa sb ss pa pb ra rb rr rra rrb rrr`. The goal is to print a sequence of operations, as short as possible, that leaves `a` sorted with the smallest number on top. A bonus program, `checker`, verifies such a sequence.

## Instructions

```sh
make            # builds push_swap
make bonus      # builds checker
make clean      # removes object files
make fclean     # removes object files and programs
make re         # rebuilds push_swap
```

```sh
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] numbers...
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
```

- `--adaptive` is the default. Only one strategy flag may be given.
- `--bench` prints the disorder, strategy, and operation counts to stderr.
- Invalid input prints `Error` to stderr.

## Algorithms

Before sorting, each value is replaced by its rank (0 to n-1), so negative numbers need no special handling. The stacks are linked lists, so space is O(n). Complexities below count Push_swap operations.

**Disorder** is the number of pairs in the wrong order divided by the total number of pairs, measured before any move.

### Simple: minimum extraction, O(n²)

The smallest remaining rank is brought to the top of `a` (by `sa`, `ra` or `rra`) and pushed to `b`. At the end everything is pushed back. Each of the n extractions costs at most about n/2 rotations, so the total is O(n²). It is easy to verify and works well on short or nearly sorted lists.

### Medium: sliding window of about √n ranks, O(n√n) on random input

Elements whose rank is inside the window are pushed to `b`; the others are rotated. Ranks below the window's lower limit are rotated to the bottom of `b`, which keeps `b` roughly ordered. The largest element of `b` is then repeatedly brought to the top and pushed back. A window of about √n balances the rotations made in `a` against those made in `b`. The O(n√n) figure describes typical (random) input and is not a proven worst-case bound.

### Complex: LSD radix sort, O(n log n)

For each bit of the ranks, from the lowest, elements with a 0 are pushed to `b` and elements with a 1 are rotated; `b` is then pushed back. There are ⌈log₂ n⌉ passes of at most 2n operations each, so the total is O(n log n) for any input.

### Adaptive

| Disorder | Method | Target |
|---|---|---|
| below 0.2 | simple | O(n²) |
| 0.2 to below 0.5 | medium | O(n√n) |
| 0.5 and above | complex | O(n log n) |

The thresholds are those set by the project subject. Nearly sorted input is handled by the simplest method, partly sorted input by the window method, and heavily disordered input by radix sort, whose cost does not depend on the initial order.

Small inputs are handled separately: 2 or 3 numbers use a dedicated routine, and 4 to 15 numbers use the simple method. Since n is bounded there, the cost is bounded too.

## Contributions

| Learner | Parts |
|---|---|
| mbraz | Parsing, simple, complex and adaptive strategies, bonus checker |
| wahabibi | Stack builder, operations, medium strategy, disorder metric, benchmark mode |

## Resources

- Stack Overflow
- cppreference
- Peer-to-peer discussions with other students
- Further reading: [Sorting algorithm](https://en.wikipedia.org/wiki/Sorting_algorithm), [Radix sort](https://en.wikipedia.org/wiki/Radix_sort), [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)

### AI usage

- ChatGPT and Claude: understanding the sorting algorithms and the stack operations.
