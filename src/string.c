#include "string.h"
#include "asmlib.h"
#include "asmdef.h"

size_t strlen(char* str) {
    for (size_t i = 0; ; i++) {
        if (str[i] == '\0')
            return i;
    }

    return 0;
}

void strcat(char* dst, char* src) {
    size_t len = strlen(dst);
    size_t i = 0;

    for (i; src[i]; i++) {
        dst[len + i] = src[i];
    }

    dst[len + i] = '\0';
}