*This activity has been created as part of the 42 curriculum by mowaidat.*

# ft_printf

## Description
The **ft_printf** project is a reimplementation of the standard C library function `printf`.
The goal of this activity is to understand how formatted output works internally in C,
including parsing format strings, handling variadic arguments, and printing different data
types while returning the correct number of printed characters.

This project is implemented as a **static library**, allowing the custom `ft_printf`
function to be reused in other C projects.

---

## Instructions

### Compilation
To compile the project and generate the static library, run:
```bash
make
```

This will create the following library:
```text
libftprintf.a
```

### Cleaning
Remove object files:
```bash
make clean
```

Remove object files and the library:
```bash
make fclean
```

Rebuild the project from scratch:
```bash
make re
```

### Usage
Include the header file and link the library when compiling your program:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, number: %d\n", "world", 42);
    return (0);
}
```

Compile with:
```bash
cc main.c libftprintf.a
```

---

## Supported Features
The following format specifiers are supported:

- `%c` : Character
- `%s` : String
- `%d` / `%i` : Signed integer
- `%u` : Unsigned integer
- `%x` : Hexadecimal (lowercase)
- `%X` : Hexadecimal (uppercase)
- `%p` : Pointer address
- `%%` : Percent sign

---

## Algorithm and Data Structures

### Parsing Algorithm
The format string is processed character by character.
When a regular character is encountered, it is printed directly.
When a `%` character is found, the next character is treated as a format specifier
and handled accordingly.

### Variadic Arguments
This project uses `<stdarg.h>` to handle a variable number of arguments:
- `va_start` initializes the argument list
- `va_arg` retrieves each argument based on its type
- `va_end` cleans up the argument list

### Printing Strategy
Each format specifier is handled by a dedicated helper function.
Every helper function:
1. Prints the requested value
2. Returns the number of printed characters

The total count is accumulated and returned by `ft_printf`,
matching the behavior of the original `printf`.

### Recursion
Recursive algorithms are used for printing numbers and hexadecimal values.
This ensures digits are printed in the correct order without using additional buffers
or dynamic memory allocation.

### Data Types
- `int` and `unsigned int` are used for numeric values
- `uintptr_t` is used for pointer representation
- No dynamic memory allocation is used in this project

---

## Resources

### References
- C Standard Library documentation:
  https://en.cppreference.com/w/c
- `printf` manual page:
  https://man7.org/linux/man-pages/man3/printf.3.html
- Variadic functions in C:
  https://en.cppreference.com/w/c/variadic

### AI Usage
AI tools (ChatGPT) were used to:
- Clarify concepts related to variadic functions
- Explain recursion strategies for number and hexadecimal printing
- Assist in understanding pointer representation

All source code was written and implemented manually by the author.
AI was not used to directly generate final code for submission.

---

## Author
- **Login:** mowaidat
- **Full Name:** Mohammad ali oweidat
