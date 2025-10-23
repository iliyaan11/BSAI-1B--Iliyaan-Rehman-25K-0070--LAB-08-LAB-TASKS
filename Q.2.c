#include <stdio.h>
int main(){
	int a[3][3]={{10,20,30},{40,50,60},{70,80,90}},b[3][3]={{9,18,27},{36,45,54},{63,72,81}},i,j,min,max;
	max=a[0][0];
	min=a[0][0];
	for(i=0;i<=2;i++){
		for(j=0;j<=2;j++){
			if(a[i][j]>max){
				max=a[i][j];
			}
			if(a[i][j]<min){
				min=a[i][j];
			}
			if(b[i][j]>max){
				max=b[i][j];
			}
			if(b[i][j]<min){
				min=b[i][j];
			}
		    
	    }
    }
    printf("Max: %d\nMin: %d",max,min);
}
