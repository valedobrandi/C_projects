# minishell

Shell simples com parsing, built-ins e execução de pipelines.

## Build

```bash
cd minishell
# minishell

Simple shell with parsing, built-ins and pipeline execution.

## Build

```bash
cd minishell
make
```

The Makefile builds the `minishell` binary and also builds the libraries in `libs/libft` and `libs/ft_printf` (the top-level Makefile calls `make` in those subfolders).

## Run

```bash
./minishell
```

- The shell uses `readline` and `ncurses`; if you get linker errors, install `libreadline-dev` / `libncurses-dev` on your system.

## Notes

- Clean with: `make clean` / `make fclean`.
- The Makefile creates an `obj/` directory for object files. Compiler flags include `-g3` for debugging.
