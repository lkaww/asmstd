nasm -f elf64 asm/linux/asmio.asm -o obj/asmio.o
nasm -f elf64 asm/linux/asmlib.asm -o obj/asmlib.o
gcc main.c src/asmio.c src/asmlib.c obj/asmio.o obj/asmlib.o -o asmstd -I./include