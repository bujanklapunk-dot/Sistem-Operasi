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

    fd = open(argv[1], O_APPEND | O_WRONLY | O_CREAT, 0644);
    if (fd < 0) {
        perror(argv[1]);
        exit(-1);
    }

    printf("Ketik teks tambahan. Tekan Enter, lalu Ctrl+D untuk selesai:\n");
    printf("File '%s' berhasil dibuka untuk penambahan.\n", argv[1]);

    while ((n = read(0, buf, sizeof(buf))) > 0) {
        write(fd, buf, n);
    }

    close(fd);
    return 0;
}