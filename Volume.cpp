#include <stdio.h>


float volcalculate(int a, int h);

int main(void) {
    int a, h;
    float result;

    printf("Enter base:");
    scanf("%d", &a);

    printf("Enter height:");
    scanf("%d", &h);

   
    result = volcalculate(a, h);

    printf("Volume is %f\n", result);
    return 0;
}


float volcalculate(int a, int h) {
    float volume;
    volume = (a * a * h) / 3.0;  
    return volume;
}

