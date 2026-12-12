#include "string.h"
#include "asmdef.h"

size_t strlen(char* str) {
    for (size_t i = 0; i < -1; i++) {
        if (str[i] == '\0')
            return i;
    }

    return 0;
}