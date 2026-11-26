/*
 a program to write data to a file

 check the LICENSE file for license details
*/

#include <stdio.h>

int 
main(int argc, char **argv)
{
	if(argc < 2) {
		fprintf(stderr, "usage: %s filename\n", argv[0]);
		return 1;	
	}
	FILE *file = fopen(argv[argc - 1], "w");

	if(file == NULL) {
		perror("write");
		return 1;	
	}

	int i;
	for(i = 1; i < argc - 1; i++) {
		fprintf(file, "%s", argv[i]);
		if(i < argc - 2)
			fprintf(file, " ");	
	}
	return 0;
}
