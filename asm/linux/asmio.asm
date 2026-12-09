global asm_print

global asm_open
global asm_close

section .text
    asm_print:
        mov rax, rdi
        mov rdi, rsi
        mov rsi, rdx
        mov rdx, rcx
        syscall
        ret

    asm_open:
        mov rax, 2
        syscall
        ret

    asm_close:
        mov rax, 3
        syscall
        ret