#include<stdio.h>
 #define GST 18
int main(){
   
float price, gstamount,finalprice;
printf("enter product price");   
scanf("%lf",&price);
gstamount = price * GST / 100;
finalprice = price+gstamount;
printf("gstamount : %.2f\n",gstamount);

printf("final price :%.2f\n",finalprice);



    return 0;

}