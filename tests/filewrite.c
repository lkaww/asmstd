#include "asmio.h"

int main() {
    int fd = open("tests/test.txt"); //returned file descryptor
    print("file opened succefully\n", 23);

    fprint(fd, "fprint is working!\n", 19); //writing to the file
    fprint(fd, "second string too!\n", 19);

    print("file closed succefully\n", 23);
    close(fd); //closing

    return 0;
}