#include<stdio.h>
#define null 0
int main(){
    int no;
    int sum =0;
    printf("enter numbers(enter 0 to stop)\n");
    while(1){
        scanf("%d",&no);
        if(no==0){
            break;
        }
        if (no>0){
            sum += no;
        }
    }
    printf("sum =%d\n ",sum);
    return 0;
}