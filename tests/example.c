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