# push_swap

Stack-sorting project — the `push_swap` program outputs a sequence of operations that sorts a list using limited stack operations.

## Build

```bash
cd push_swap
make
```

The Makefile produces the `push_swap` binary.

## Usage

- Run with a list of integers separated by spaces:

```bash
./push_swap 3 2 1 0
```

- The program prints the sequence of operations to sort the stack.

## Notes

- The Makefile uses `cc` with flags `-Wall -Wextra -Werror`.
- To remove object files and the binary use `make clean` / `make fclean`.
