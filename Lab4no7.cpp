#include <stdio.h>

int main (){
	char n1;
	int H = 1;
	int M = 1;
	int i;
	int j;
	while(H!=0 && M!=0){
		scanf("%c %d %d",&n1,&H,&M);
		for(i = 0; i < M; i++){
			for(j = 0; j < H; j++){
				printf("%c",n1);
			}
			printf("\n");
		}
		printf("\n");
	}
}
