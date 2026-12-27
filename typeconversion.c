#include <stdio.h>

int main(){


    int side,ars;

	printf("Enter a side of square : ");
	scanf("%d",&side);
	// ars = ;
	ars = side*side;
	// float ars = (float) side*side;
	// ars = (float)ars;                    //Trying nut failed this logic, it is wrong
	// printf("%.2f\n",(float)ars);
    float result = (float)ars;                  //The perfet example
	printf("%.2f\n",result);
    return 0;

}