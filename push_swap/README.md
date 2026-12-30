*This project has been created as part of the 42 curriculum by aouhmad, yel-bour.*

# push_swap

## Description

`push_swap` sorts a stack of integers using two stacks (`a` and `b`) and a limited set of operations (`sa sb ss pa pb ra rb rr rra rrb rrr`). It prints the shortest list of operations it can find, one per line.

- Invalid input (not an integer, outside `int`, duplicate) prints `Error` on stderr.
- No argument, one number, or an already sorted list prints nothing.
- Options: `--simple`, `--medium`, `--complex`, `--adaptive` (default), `--bench` (statistics on stderr).

## Instructions

```bash
make                       # builds push_swap
./push_swap 3 2 1          # prints the operations
./push_swap --medium 5 4 3 2 1
./push_swap --bench $(shuf -i 1-500 -n 500) > /dev/null
make clean / fclean / re
```

## Algorithms

Values are first replaced by their rank (0 to n-1), so the algorithms only work with small consecutive numbers.

| Strategy | How it works | Complexity |
|---|---|---|
| Simple | Selection sort: push the smallest value to `b` each time (with the shortest rotation), then push everything back. | O(n²) |
| Medium | Chunks of about 1.5·√n: push one chunk at a time to `b`, then bring back the biggest value each time. | O(n√n) |
| Complex | Radix sort on the bits of the ranks, one pass per bit using `pb`/`ra`, then `pa`. | O(n log n) |

**Adaptive:** the disorder is the share of pairs in the wrong order (0 = sorted, 1 = reversed), computed before any move.

| Disorder | Strategy | Why |
|---|---|---|
| below 0.2 | Simple | Almost sorted: few moves are needed, and the simple method stops early. |
| 0.2 to 0.5 | Medium | Middle case: chunks are the best trade-off. |
| 0.5 or more | Complex | Very mixed: only the O(n log n) bound is guaranteed. |

**Complexity:** each strategy is measured in generated operations. Extra memory is O(n) (the two stacks).

## Bonus

`make bonus` builds `checker`. It reads operations from stdin, then prints `OK` if `a` is sorted and `b` is empty, otherwise `KO`. Bad input or unknown operations print `Error` on stderr.


## Resources

- 42 `push_swap` subject
- Articles and videos on stacks and radix sort
- Documentation of `read`, `write`, `malloc`, `free`

## Contributions
- **aouhmad**: The sorting algorithms
- **yel-bour**: the implementation of the 11 operations , parsing , strategy and the bonus . 

## AI Use

AI was used for the following tasks only:

- **Studying the concepts:** understanding what the project is about, how the two stacks and the operations work, and how the sorting algorithms and the complexity classes work.
- **README:** generating the README.md draft from our instructions and the subject's requirements. We then reviewed and edited it.
