#include <stdio.h>


int main() {
    int a, b, c;
    int maximum, minimum, median;


    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);


    maximum = (a > b) ? ((a > c) ? a : c)
                      : ((b > c) ? b : c);


    minimum = (a < b) ? ((a < c) ? a : c)
                      : ((b < c) ? b : c);


    median = a + b + c - maximum - minimum;
     printf("Max is: %d", maximum);
     printf("Min is: %d", minimum);
    printf("Median = %d\n", median);


    return 0;
}
