#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{	
	pid_t f1 = fork();
	if (f1 < 0) {
		perror("fork f1");
	}

	pid_t f2 = fork();
	if (f2 < 0) {
		perror("fork f2");
	}

	pid_t f3 = fork();
	if (f3 < 0) {
		perror("fork f3");
	}

	printf("pid=%d ppid=%d\n", getpid(), getppid());
	
	while (waitpid(-1, NULL, 0) > 0) {

	}

	return 0;
}
