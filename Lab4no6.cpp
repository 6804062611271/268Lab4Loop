#include <stdio.h>

int main (){
	char s;
	int M;
	int i;
	int j;
	scanf("%c %d",&s,&M);
	for(i = 0; i < M; i++){
		for(j = 0; j < M; j++){
			printf("%c",s);
		}
		printf("\n");
	}
	printf("\n");
	}
