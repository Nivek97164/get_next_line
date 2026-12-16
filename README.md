*This activity has been created as part of the 42 curriculum by kevberna*

## Description

This repo contain the `get_next_line` project, which is a function that will read a single line of the file descriptor that will be the input. `NULL` will be returned if the file is over, this specificity allows the user to iterate over the result of the function until the output is `NULL`.

The algorithm I came up with is pretty simple, i use two variables `passed_chars` and `chars_to_add` to iterate over the buffer accross the different executions of the function, they contain respectively the total number of characters in the current buffer that the function has already seen and returned (it gets refreshed before the return) and the numbers of chars to add to the output string until a null character or a new line is found, or the buffer is over.

We read the file descriptor only if we're at the first iteration of the function, or if the seen characters (the sum of `passed_chars` and `chars_to_add` is equal or greater than the buffer size). if the file is over and 0 is returned, we free the buffer, update the variables and return the current line. 

## Instructions

The following command can be used to compile the files, the user can either include a new file that will contain the `main` function or write it directly in the `get_next_line.c` file.

```c
cc -Wall -Wextra -Werror -D BUFFER_SIZE=n get_next_line.c get_next_line_utils.c
```

`BUFFER_SIZE` is the variable that will decide the max size of the buffer used to read the file descriptor, it have to be greater than 0.

## Resources

No AI was used during the making of this project, the main reference was the manual of the fonctions, and a bit of StackOverflow.