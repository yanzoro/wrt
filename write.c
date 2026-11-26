#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *file = fopen(argv[argc - 1], "w");

	if(file == NULL) {
		perror("write");
		return 1;	
	}
	return 0;
}
