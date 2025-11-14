#include <stdio.h>

int main(){
	int num[10];
	int i,j;
	int n = 5;
	int u= 0;
	printf("Enter 10 elements such that the 6th element will consider as n.\n");
	for(i = 0; i <= 9; i++){
		scanf("%d",&num[i]);
	}
	for(i = 0; i <= 9; i++){
		if(i % 2 == 0){
			printf("%d ",num[u]);
			u++;
		}
		else{
			printf("%d ",num[n]);
			n++;
		}
	}
	return 0;
}
