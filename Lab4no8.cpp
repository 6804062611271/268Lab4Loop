#include <stdio.h>

int main () {
	int s,num;
	int i = 1;
	scanf("%d",&num);
	while (i <= num){
		scanf("%d",&s);
			if (s >= 68) {
				((s >= 85)? printf("%d(A)\n",s):
				(s >= 75)? printf("%d(B)\n",s):
				printf("%d(C)\n",s));
			}else{
				((s >= 55)? printf("%d(D)\n",s):
				printf("%d(F)\n",s));
			
			}
		i = i+1;
	}
}
