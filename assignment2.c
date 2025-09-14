#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>

int main()
{
	pid_t c1 = fork();

	if(c1 == 0) {
		execl("/bin/ls", "ls", NULL);
	}
	if (waitpid(c1, NULL, 0) < 0) {
		perror("waitpid c1");
	}

	pid_t c2 = fork();
	
	if (c2 == 0) {
		execl("/bin/date", "date", NULL);
	}
	if (waitpid(c2, NULL, 0) < 0) {
		perror("waitpid c2");
	}

	printf("PArent process done\n");

	return 0;
}
