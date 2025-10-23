#include <stdio.h>
int main(){
	int i,j,n,k;
	printf("Enter number of lines: ");
	scanf("%d",&n);
	printf("Multiplication Table (1-5) :\n");
	for(i=1;i<=n;i++){
		printf("%d.   ",i);
		for(j=1;j<=5;j++){
			k=i*j;
			if(k>=10){
				printf("%d  ",k);
			}
			else{
				printf("%d   ",k);
			}
		}
		printf("\n");
	}
}
