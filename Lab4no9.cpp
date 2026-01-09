#include <stdio.h>

int main () {
	int s;
	
	while(s != -1){
		scanf("%d",&s);
        if (s >= 68) {
            if (s >= 85)
				printf("%d(A)\n",s);
            else if (s >= 75)
				printf("%d(B)\n",s);
            else
				printf("%d(C)\n",s);
        } else {
            if (s >= 55)
				printf("%d(D)\n",s);
            else if (s < 55 && s > -1)
				printf("%d(F)\n",s);
        }
    }
}
