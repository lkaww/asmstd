#include "asmio.h"

int main() {
    int fd = open("tests/test.txt"); //returned file descryptor
    print("file opened succefully\n");

    fprint(fd, "fprint is working!\n"); //writing to the file
    fprint(fd, "second string too!\n");

    print("file closed succefully\n");
    close(fd); //closing

    return 0;
}