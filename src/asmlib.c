#include "asmlib.h"
#include "asmdef.h"

void* asm_alloc(size_t rdi, size_t rsi, size_t rdx);
void asm_free(void* rdi, size_t rsi);

void* alloc(size_t len) {
    return asm_alloc(0, len, 3);
}

void free(void* ptr, size_t len) {
    asm_free(ptr, len);
}