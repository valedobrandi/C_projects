
# get_next_line

Implementation of the `get_next_line` function (line-by-line reader). It can be built as a static library or included directly in projects.

## Build / Test

There is no top-level Makefile in this folder; compile with `gcc` or include the `.c` files in the project that uses `get_next_line`.

Quick example:

```bash
gcc -Wall -Wextra -Werror -c get_next_line.c get_next_line_utils.c
ar rcs libgetnextline.a get_next_line.o get_next_line_utils.o
```

## Notes

- Useful for line-by-line input in other projects (`minishell`, `cub3d`, etc.).
