#include "asmio.h" //stdio
#include "asmlib.h" //stdlib

int main() {
    print("some text\n", 10); //text + size in bytes
    print("some input: ", 12);

    char* buffer = alloc(99 * sizeof(char)); //malloc
    scan(buffer, 99); //scan
    print("your input: ", 12);
    print(buffer, 99);
    free(buffer, 99 * sizeof(char)); //free
    print("memory freed\n", 13);

    return 0;
}