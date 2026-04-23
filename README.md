*This project has been created as part
of the 42 curriculum by ttezcan*

# get_next_line

## Description

Get Next Line is a C function that returns text read from a file descriptor line by line. The main purpose of this project is to understand the concept of static variables in C programming, to manage efficient memory and to control dynamically allocated memory (malloc/free) without leakage.

**Key features of the function:**

- Returns the next line of the file each time it is called.

- Reading is done based on a BUFFER_SIZE value determined at compile time.

- It behaves appropriately when end-of-file (EOF) is reached or an error occurs.

## Instruction

**Compilation**

This project must be compiled with the -D BUFFER_SIZE=n flag. This flag determines how many bytes the read() function reads at a time.

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

**Usage**

To use the function in your own project, simply include the header file:

```bash
#include "get_next_line.h"
```

## Resources

- https://www.geeksforgeeks.org/c/static-variables-in-c/

- https://www.tutorialspoint.com/cprogramming/c_static_variables.htm

- https://42-cursus.gitbook.io/guide/1-rank-01/get_next_line

** AI Usage for some debugging and help for dividing the main functions because I wrote this code in one function**