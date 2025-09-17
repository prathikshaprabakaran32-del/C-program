#include<stdio.h>
int main()
{
	int num;
	int lastdigit;
	printf("enter an integer:");
	scanf("%d", &num);
	lastdigit = num % 10;
	if(lastdigit % 2 == 0){
		printf("the last digit,%d,is even.\n",lastdigit);
}
    else{
    	printf("the last digit,%d,is odd.\n",lastdigit);
	}
	 return 0;
}