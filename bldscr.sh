nasm -f elf64 asm/linux/asmio.asm -o obj/asmio.o
nasm -f elf64 asm/linux/asmlib.asm -o obj/asmlib.o
gcc @targets -o asmstd -I./include -Wno-builtin-declaration-mismatch