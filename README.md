
# asmstd

My simple reconstruction of the base C library (std), written in NASM, with full implementations in C.


## Examples


```C
#include "asmio.h" //stdio
#include "asmlib.h" //stdlib

int main() {
    print("some text\n");
    print("some input: ");

    char* buffer = alloc(99 * sizeof(char)); //malloc
    scan(buffer, 99); //scan
    print("your input: ");
    print(buffer);
    free(buffer, 99 * sizeof(char)); //free + size
    print("memory freed\n");

    return 0;
}
```

This example in tests/example.c
## Installation

The project is currently only for Linux. To install, you need to clone the repository. 

For the build, I created a bash script (gcc).

```bash
./bldscr.sh
./asmstd
```