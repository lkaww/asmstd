#include "asmio.h"

void asm_print(int rax, int rdi, const char* rsi, int rdx);

void print(const char* msg, int size) {
    asm_print(1, 1, msg, size);
}

void scan(const char* buf, int maxsize) {
    asm_print(0, 0, buf, maxsize);
}