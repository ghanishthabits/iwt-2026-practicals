#include<stdio.h>
int main()
{
float base , height, area ;
printf("enter the base of triangle");
scanf("%f",&base);
printf("enter height of triangle");
scanf("%f",&height);
area = 0.5*base*height;
printf("\n area of triangle = %.2f \n ",area);
return 0;

}