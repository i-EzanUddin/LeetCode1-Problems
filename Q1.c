#include <stdio.h>
int main(){
	int nums[10];
	int runningSum[10];
	int ex[10];
	int sum = 0;
	int i,j;
	printf("Enter 10 numbers.\n");
	for(i = 0; i <= 9; i++){
		scanf("%d",&nums[i]);
	}
	for(i = 0; i <= 9; i++){
		sum = sum + nums[i];
		runningSum[i] = sum;
	}
	for(i = 0; i <= 9; i++){
		printf("%d ",nums[i]);
 	}
 	printf("\n");
	printf("Here is  an array of sum of previous numbers and current number: ");
	for(i = 0; i <= 9; i++){
		printf("%d ",runningSum[i]);
 	}
 	
 return 0;
 	
}
