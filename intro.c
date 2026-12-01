#include <stdio.h>  
int main() 
{
    int a,b,temp;
printf("enter first number");
scanf("%d",&a);

printf("enter second number");
scanf("%d",&b);
printf("\n before swapping \n");
printf("a=%d \n",a);
printf("b=%d\n",b);
//swap using third variable 
temp = a;
a = b;
b = temp ;
printf("\n after swapping");
printf("a=%d",a);
printf("b = %d",b);
return 0;
}