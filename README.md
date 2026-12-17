*This project has been created as part of the 42 curriculum by <your_login>.*

# get_next_line

## Description

`get_next_line` is a C function that returns one line at a time from a file
descriptor. Each call returns the next line (including its `\n`, except for a
last line that has none), or `NULL` when there is nothing left to read or an
error occurred. It works with regular files and with standard input.

The goal of the project is to learn how `read()` works, how to manage heap
memory without leaks, and how a `static` variable keeps its value between
function calls.

## Instructions

Compile together with your own `main.c`:

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c
```

`BUFFER_SIZE` is how many bytes are asked from `read()` each time. If it is not
given, it defaults to 42. A value of 0 (or less) makes the function return `NULL`.

Bonus (several file descriptors at once, one static variable):

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line_bonus.c get_next_line_utils_bonus.c main.c
```

## Algorithm

<Write this in your own words. Points to cover:>

- A `static char *stash` keeps the bytes that were read but not yet returned.
- While the stash has no `\n` and `read()` still returns bytes, read
  `BUFFER_SIZE` bytes into a temporary buffer and append them to the stash.
- Cut the stash at the first `\n` (or at its end): the left part is the line to
  return, the right part becomes the new stash for the next call.
- On a `read()` error or a `malloc()` failure, free the stash, set it to `NULL`
  and return `NULL`, so nothing leaks.
- Why this design: it reads only as much as needed for one line (the subject
  forbids reading the whole file first), and it works for any `BUFFER_SIZE`.
- Bonus: the stash becomes an array `stash[MAX_FD]`, one slot per file
  descriptor, still a single static variable.

## Resources

- `man 2 read`, `man 3 malloc`, `man 3 free`
- <add articles/videos you used, e.g. about static variables and file descriptors>
- AI usage: <describe honestly which tasks you used AI for and which parts of the
  project, as the subject requires>
