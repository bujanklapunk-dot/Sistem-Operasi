#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    int fd, n;
    char buf[100];

    if (argc != 2) {
        printf("Usage: %s <filename>\n", argv[0]);
        exit(-1);
    }

    fd = open(argv[1], O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        perror("File creation problem");
        exit(-1);
    }

    printf("Ketik teks. Tekan Enter, lalu Ctrl+D untuk selesai:\n");
    printf("File '%s' berhasil dibuat.\n", argv[1]);
    
    while ((n = read(0, buf, sizeof(buf))) > 0) {
        write(fd, buf, n);
    }

    close(fd);
    return 0;
}