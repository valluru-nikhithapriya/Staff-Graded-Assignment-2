#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {

    int fd;
    char buffer[100];

    fd = open("sample.txt", O_CREAT | O_RDWR, 0644);

    write(fd, "Hello Operating Systems!", 24);

    lseek(fd, 0, SEEK_SET);

    read(fd, buffer, 24);

    buffer[24] = '\0';

    printf("Content Read: %s\n", buffer);

    close(fd);

    return 0;
}
