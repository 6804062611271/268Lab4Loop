#include <stdio.h>

int main () {
	int s;
	int a = 0,b = 0,c = 0,d = 0,f = 0;
	
	while(s != -1){
		scanf("%d",&s);
        if (s >= 68) {
            if (s >= 85){
			
				printf("%d(A)\n",s);
				a++;
			}
            else if (s >= 75){
			
				printf("%d(B)\n",s);
				b++;
			}
            else{
			
				printf("%d(C)\n",s);
				c++;
			}
        } else {
            if (s >= 55){
				printf("%d(D)\n",s);
				d++;
			}
            else if (s < 55 && s > -1){
			
				printf("%d(F)\n",s);
				f++;
			}
        }
    }
    printf("A(%d)\n",a);
    printf("B(%d)\n",b);
    printf("C(%d)\n",c);
    printf("D(%d)\n",d);
    printf("F(%d)\n",f);
}
