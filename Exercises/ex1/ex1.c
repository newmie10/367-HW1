#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void (*fn1)(char*)=(void(*)(char*))&system;

int main(int argv,char **argc) {
    char *pbuf=malloc(strlen(argc[2])+1);
    char buf[256];

    fn1 = (void(*)(char*))&system;

    strcpy(buf,argc[1]);
    strcpy(pbuf,argc[2]);
    puts(argc[3]);
    while(1);
}
