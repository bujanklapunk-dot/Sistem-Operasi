#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid;
    int x = 5;

    pid = fork();

    if (pid < 0) {
        printf("Pembuatan proses gagal!\n");
        exit(-1);
    }
    else if (pid == 0) {
        x++;

        printf("\nChild Process:\n");
        printf("Process ID is %d\n", getpid());
        printf("Value of x is %d\n", x);
        printf("Process ID of Parent is %d\n", getppid());
    }
    else {
        printf("\nParent Process:\n");
        printf("Process ID is %d\n", getpid());
        printf("Value of x is %d\n", x);
        printf("Process ID of Shell is %d\n", getppid());
    }

    return 0;
}