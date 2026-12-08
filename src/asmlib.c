#include "asmlib.h"

void* asm_alloc(long rdi, long rsi, long rdx);
void asm_free(void* rdi, long rsi);

void* alloc(long len) {
    return asm_alloc(0, len, 3);
}

void free(const void* ptr, long len) {
    asm_free(ptr, len);
}