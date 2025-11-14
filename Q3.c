#include <stdio.h>

int main(){
	int user[10];
	int op[10];
	int i,j;
	
	printf("Enter 10 numbers.\n");
	for(i = 0; i <= 9; i++){
		scanf("%d",&user[i]);
	}
	for(i = 0; i <= 9; i++){
		if(user[i] % 2 == 0){
			op[i] = 0;
		}
		else{
			op[i] = 1;
		}
	}
	printf("The series without non-decreasing: ");
	for(i = 0; i <= 9; i++){
		printf("%d ",op[i]);
	}
	printf("\n");
	printf("The series non-decreasing: ");
	for(i = 0; i <= 9; i++){
		if(op[i] == 0){
			printf("%d ", op[i]);
		}
	}
	for(i = 0; i <= 9; i++){
		if(op[i] == 1){
			printf("%d ", op[i]);
		}
	}
}
