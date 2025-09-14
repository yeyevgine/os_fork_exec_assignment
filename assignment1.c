#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main() {
	pid_t pid = fork();
	
	if (pid < 0) {
		perror("fork");
	} else if (pid == 0) {
		execl("/bin/ls", "ls", NULL);
		perror("execl");
	} else {
		if(waitpid(pid, NULL, 0) < 0) {
			perror("waitpid");
		}
		printf("PArent process done\n");
	}

	return 0;
}
