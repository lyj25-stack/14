#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int i=0;
	char* pc=NULL;
	
	pc=(char*)malloc(100*sizeof(char));
	if (pc==NULL)
	{
	printf("ERROR\n");
	exit(1);
	
	
	}
	for(i=0;i<26;i++)
	pc[i]=0;
	
	
	printf("%s\n,pc");
	free(pc);
	
	
	system("PAUSE");
	return 0;
}
