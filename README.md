# c_projects

Personal repository containing several C projects (school exercises and practice). Each folder is an independent project and usually includes a `Makefile` when applicable.

## Overview

This repository collects C implementations and exercises used for study and school projects. Key subprojects include:

- `Libft/` — Utility C library (string, memory, conversions, etc.).
- `get_next_line/` — Implementation of `get_next_line` (line-by-line reader).
- `ft_printf/` — Partial/compatible implementation of `printf`.
- `push_swap/` — Stack-sorting algorithm that outputs a sequence of operations.
- `minishell/` — Simple shell with parsing and several built-ins.
- `minitalk/` — Inter-process communication using POSIX signals (client/server).
- `Philosophers/` (`philo`) — Dining philosophers concurrency exercise.
- `so_long/` — Small 2D game/engine using MiniLibX.
- `cub3d/` — Mini 3D raycasting engine using `.cub` map files.

Há também assets, mapas de teste e implementações auxiliares espalhadas nas pastas de cada projeto.

## Important directories

Top-level (summary):

```
README.md
Libft/
get_next_line/
ft_printf/
push_swap/
minishell/
minitalk/
Philosophers/
so_long/
cub3d/
...
```

Each project usually includes a `Makefile` to build binaries and provides common targets such as `all`, `clean`, `fclean` and `re`.

## Dependencies

Common dependencies to build and run the projects:

- gcc (or clang)
- make
- bash and standard Unix utilities

Project-specific dependencies (when applicable):

- MiniLibX (for `so_long` and `cub3d`): there may be a `lib/minilibx` or `lib/minilibx-linux` subfolder — check `so_long/lib` and `cub3d/lib`.
- X11 and related system libraries for MiniLibX on Linux (e.g. libx11-dev, libxext-dev).

Note: Projects follow local Makefile conventions — check each project's `Makefile` for exact build instructions.

## How to build projects

Generic instructions (from the repository root):

```bash
cd <project>
make
# Example: cd push_swap && make
```

Quick examples for some projects:

- Build `Libft` (if a Makefile is present):

```bash
cd Libft
make
```

- Build `push_swap`:

```bash
cd push_swap
make
./push_swap <args>
```

- Build `minishell`:

```bash
cd minishell
make
./minishell
```

- Build `so_long` (may depend on MiniLibX):

```bash
cd so_long
make
# Often: ./so_long <map.ber>
```

- Build `cub3d` (may depend on MiniLibX and require map files in `cub3d/`):

```bash
cd cub3d
make
./cub3D 4_sides.cub
```

If system libraries for MiniLibX are missing on Linux, install the necessary packages (for example `libx11-dev`, `libxext-dev`) or build the MiniLibX located in `so_long/lib/minilibx-linux`.

## Quick testing

1. Enter a project with a `Makefile` and run `make`.
2. Run the generated binary with the expected arguments (check `main.c` or the project's README for examples).
3. For projects using maps (e.g. `cub3d`, `so_long`), there are sample maps and a `maps_error/` folder containing invalid maps for parser testing.

Example test for `cub3d` (from the `cub3d` project directory):

```bash
make
# run with a valid map present in the directory
./cub3D 4_sides.cub
```

## Short notes per project

- `Libft/`: Implementation of base functions (strings, memory, etc.). Reused by multiple projects.
- `get_next_line/`: Line-reading utility used by other projects.
- `ft_printf/`: Partial printf formatting implementation.
- `push_swap/`: Logic and strategies to compute the best series of operations — see `push_swap.c` and helper files.
- `minishell/`: Shell with parsing and built-ins (see `include/` for headers). Best tested interactively.
- `minitalk/`: Client/server using POSIX signals; useful to test inter-process communication.
- `Philosophers/`: Concurrent simulation (dining philosophers). See the `philo` subfolder and its `Makefile`.
- `so_long/` and `cub3d/`: Graphical projects depending on MiniLibX — you might need to adjust the library path or install system dependencies.

## Contributing and best practices

- If you change or modernize code, keep the repository's C style and header placement consistent (headers under `include/`).
- Add new tests under existing test folders (for example `maps_error/`) when applicable.

## Suggested next steps

- Add a more detailed `README.md` in each subproject (e.g. `cub3d/README.md`) with exact build and run instructions.
- Add a `CONTRIBUTING.md` if you plan to accept contributions.
- Add basic CI (compile checks) for each subproject.

## License

Add the desired license here (for example MIT) if you plan to make the repository public.

---

If you want, I can:

- Generate detailed READMEs for each subproject (I can scan `Makefile` and `main.c` to extract exact commands).
- Add build/test badges.
- Add `CONTRIBUTING.md` and a `LICENSE` file.

Tell me which of those extras you'd like me to do next.
Diga qual desses extras prefere que eu faça a seguir.
