# cub3d

Mini 3D raycasting engine that loads `.cub` maps and renders a basic scene using MiniLibX.

## Build

```bash
cd cub3d
make
```

The Makefile builds `lib/libft` and `lib/minilibx-linux` before producing the binary.

## Run

```bash
./cub3D <map.cub>
# example: ./cub3D 4_sides.cub
```

## Dependencies

- MiniLibX and system libraries (`libx11-dev`, `libxext-dev`, `libm`, `libz`).

## Notes

- The `maps_error/` directory contains sample maps with errors for parser validation.
- Clean with `make clean` / `make fclean`.
