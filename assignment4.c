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
		execl("/bin/grep", "grep", "main", "test.txt", NULL);
		perror("execl grep");
	}
	
	if (waitpid(pid, NULL, 0) < 0) {
		perror("waitpid");
	}

	printf("Parent process completed\n");

	return 0;
}
