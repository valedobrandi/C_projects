# so_long

2D mini-game/engine using MiniLibX.

## Build

```bash
cd so_long
make
```

The Makefile builds MiniLibX in `lib/minilibx-linux` and a local `get_next_line` library.

## Run

```bash
./so_long <map.ber>
```

- Provide a valid map file (`.ber`).

## Dependencies

- MiniLibX (provided in `lib/minilibx-linux`) and system libraries such as `libx11-dev`, `libxext-dev` and optionally `libbsd`.

## Notes

- Use `make clean` / `make fclean` to clean build artifacts.
- If you encounter linker errors, check that the system dependencies are installed.
