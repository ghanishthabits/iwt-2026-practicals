#include<stdio.h>
int sumdigits(int n)
{
    int sum = 0;
    while(n != 0)
    {
        sum = sum + (n % 10);
        n = n / 10;
    }
    return sum;
}
int main(){
    int n, result ;
    printf("enter a number");
    scanf("%d", &n);
    if(n<0)
    n=-n;
    result= sumdigits(n);
    printf("sum of digits = %d",result);
}
