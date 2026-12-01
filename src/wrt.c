/*
 a program to write data to a file

 check the LICENSE file for license details
*/

#include <stdio.h>
#include <stdlib.h>

int 
main(int argc, char **argv)
{
	if(argc < 2) {
		fprintf(stderr, "usage: %s [data] filename\n", argv[0]);
		exit(EXIT_FAILURE);	
	}
	FILE *file = fopen(argv[argc - 1], "w");

	if(file == NULL) {
		perror("write");
		exit(EXIT_FAILURE);	
	}

	int i;
	for(i = 1; i < argc - 1; i++) {
		fprintf(file, "%s", argv[i]);
		if(i < argc - 2)
			fprintf(file, " ");	
	}
	exit(EXIT_SUCCESS);
}
