# Philosophers (philo)

Dining philosophers simulation — a concurrency exercise using threads (pthreads).

## Build

```bash
cd Philosophers/philo
make
```

This produces the `philo` binary.

## Run (example)

```bash
./philo <number_of_philosophers> <time_to_die> <time_to_eat> <time_to_sleep> [number_of_times_each_must_eat]
```

Example:

```bash
./philo 5 800 200 200
```

## Notes

- Uses `pthread` internally; the Makefile compiles with standard flags.
- Clean with: `make clean` / `make fclean`.
