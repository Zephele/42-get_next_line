# 42-get_next_line

![C](https://img.shields.io/badge/Language-C-blue)
![42](https://img.shields.io/badge/School-42_SP-black)
![Status](https://img.shields.io/badge/Status-Finished-brightgreen)

## 📌 About
get_next_line is a 42 project that consists of coding a function that reads a line
from a file descriptor, one line at a time. Each successive call returns the next line.
The bonus part extends the function to handle multiple file descriptors simultaneously.

## 🛠️ Function

```c
char *get_next_line(int fd);
```

| Parameter | Description |
|---|---|
| `fd` | File descriptor to read from |

**Returns:** The next line read from `fd`, or `NULL` if there is nothing left to read or an error occurred.

## ✅ Features
- Reads from any valid file descriptor (file, stdin, pipe)
- Works with any `BUFFER_SIZE` value defined at compile time
- **Bonus:** Handles multiple file descriptors simultaneously without losing the reading thread of each one

## ▶️ Usage
Clone the repository and compile:
```bash
git clone https://github.com/Zephele/42-get_next_line.git
cd 42-get_next_line
make
```

Include in your project:
```c
#include "get_next_line.h"

int main(void)
{
    int     fd;
    char    *line;

    fd = open("file.txt", O_RDONLY);
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }
    close(fd);
    return (0);
}
```

You can also define a custom buffer size at compile time:
```bash
gcc -D BUFFER_SIZE=42 main.c get_next_line.c get_next_line_utils.c
```

## 📚 What I learned
- Static variables and their behavior across function calls
- Dynamic memory allocation and memory leak prevention
- File descriptor management in C
- Handling edge cases (empty files, binary files, large buffers)
- Managing multiple file descriptors with independent reading states (bonus)

## Author
**Rafael Tanaka** — [GitHub](https://github.com/Zephele) · [LinkedIn](https://www.linkedin.com/in/rafael-tanaka-359232285/)
