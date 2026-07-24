#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <signal.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        printf("Fork failed\n");
        return 1;
    }

    if (pid == 0) {
        printf("Child Process Started. PID=%d\n", getpid());

        while (1) {
            sleep(1);
        }
    }
    else {
        printf("Parent Process. Child PID=%d\n", pid);

        sleep(5);

        printf("Terminating child process...\n");
        kill(pid, SIGKILL);

        wait(NULL);

        printf("Child process terminated and cleaned up.\n");
    }

    return 0;
}
