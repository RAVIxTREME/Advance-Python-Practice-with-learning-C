#include <stdio.h>

int main(){

	int num;
	
	printf("Enter a num to find even or odd : ");
	scanf("%d",&num);
	printf("=== 0 is False, 1 is True ===\n");

	printf("number is even : %d  \n", num %2==0);
	printf("number is odd : %d \n", num %2!=0 );

    return 0;
}
