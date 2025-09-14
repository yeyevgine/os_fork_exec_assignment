#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>

int main () 
{
	pid_t pid = fork();
	
	if (pid < 0) {
		perror("fork");
	}

	if (pid == 0) {
		execl("/bin/echo", "echo", "Hello from the child process", NULL);
		perror("excel echo");
	}

	if (waitpid(pid, NULL, 0) < 0) {
		perror("waitpid");
	}

	printf("Parent process is done\n");

	return 0;
}
