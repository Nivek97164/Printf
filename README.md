*This activity has been created as part of the 42 curriculum by kevberna*

## Description
This repo contain the `ft_printf` function, which takes a `format` string and an undefined amount of optional arguments. The function will have to parse the `format` and handle the multiple cases it can encounter.

| format | description |
|---------|-------------|
| `%c` | create the archive |
| `%s` | remove the object files |
| `%p` | remove the object files and the archive |
| `%d` | signed decimal |
| `%i` | signed decimal |
| `%u` | unsigned decimal |
| `%x` | unsigned hexadecimal (lowercase) |
| `%X` | unsigned hexadecimal (uppercase) |
| `%%` | a single % |

The data structure used to handle the multiple cases is a list under the following shape : `int (*func)(va_list)`.
Each function will take the `va_list` as argument, retrieve the next value of the argument list and use it to print the value in the asked format.

## Instructions
The Makefile is in charge of the compilation and cleaning of temporary files, here are the commands :

| command | description |
|---------|-------------|
| `make (all)` | create the archive |
| `make clean` | remove the object files |
| `make fclean` | remove the object files and the archive |
| `make re` | remove the object files, the archive and redo the compilation |

The ft_printf.h file contain the functions prototypes and some dependencies.

## Resources
No AI was used during the making of this project, the main reference was the manual of the fonctions, and a bit of StackOverflow.