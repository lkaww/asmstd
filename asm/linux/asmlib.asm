global asm_alloc
global asm_free

section .text
    asm_alloc:
        mov rax, 9
        mov r10, 0x22
        mov r8, -1
        xor r9, r9
        syscall
        ret

    asm_free:
        mov rax, 11
        mov rsi, rsi
        syscall
        ret