# minitalk

Simple client/server communication using POSIX signals.

## Build

```bash
cd minitalk
make
```

The Makefile produces two binaries: `server` and `client`.

## Run

1. Start the server in one terminal:

```bash
./server
```

2. From another terminal, run the client with the server PID and a message:

```bash
./client <server_pid> "Hello world"
```

## Notes

- The Makefile uses `cc` with `-Wall -Wextra -Werror`.
- Clean with: `make clean` / `make fclean`.
