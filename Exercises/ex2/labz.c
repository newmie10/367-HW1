#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char cookie[] = "\x00\r\n\x00";

int main(int arc, char **argv) {
	unsigned int canary;
	unsigned int i;
	char buf[260];

	memcpy(&canary, cookie, 4); 
	memcpy(&i, cookie, 4); // this exists to trick the
			       // compiler into not
			       // reordering the stack :P
	
	i = 0;
	while (argv[1][i] != '\x00') {
		buf[i] = argv[1][i];
		i++;
	}
	buf[i] = '\x0';

	if (memcmp(&canary, cookie, 4))
		exit(1);

	return (0);
}
