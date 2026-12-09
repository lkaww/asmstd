#include "asmio.h"
#include "asmlib.h"

int main() {
    int fd = open("tests/test.txt"); //returned file descryptor
    print("file opened succefully\n", 23);

    char* buf = alloc(99 * sizeof(char));
    fscan(fd, buf, 99); //reading the file
    print(buf, 99);

    print("file closed succefully\n", 23);
    close(fd); //closing

    return 0;
}