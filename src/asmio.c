#include "asmio.h"
#include "string.h"

void asm_print(int rax, int rdi, char* rsi, int rdx);
int asm_open(char* rdi, int rsi, int rdx);
void asm_close(int rdi);

void print(char* msg) {
    asm_print(1, 1, msg, strlen(msg));
}

void scan(char* buf, int maxsize) {
    asm_print(0, 0, buf, maxsize);
}

void fprint(int fd, char* msg) {
    asm_print(1, fd, msg, strlen(msg));
}

void fscan(int fd, char* buf, int maxsize) {
    asm_print(0, fd, buf, maxsize);
}

int open(char* filename) {
    return asm_open(filename, 0102, 0644);
}

void close(int fd) {
    asm_close(fd);
}