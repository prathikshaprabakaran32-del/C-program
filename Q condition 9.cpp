#include<stdio.h>
int main()
{
	int num1,num2,sum;
	printf("enter the first number:");
	scanf("%d",&num1);
	printf("enter the second number:");
	scanf("%d",&num2);
	sum=num1+num2;
	if(sum%2==0){
	printf("the sum %d is even.\n",sum);
}else{ 
    printf("the sum %d is odd.\n",sum);
}
 return 0;
}