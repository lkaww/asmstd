#include "asmio.h"
#include "string.h"

int main() {
    char string1[50];
    strcpy(string1, "hello ");
    strcat(string1, "world\n");

    print(string1);

    return 0;
}