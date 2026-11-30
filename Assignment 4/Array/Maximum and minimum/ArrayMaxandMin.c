#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numbers[3]= {45,25,21};
int    min = numbers[0];
   int max = numbers[0];
    for(int i=1; i<3;i++){
        if(numbers[i]<min){
            min = numbers[i];
        }
        if(numbers[i]> max){
            max = numbers[i];
        }
    }
    printf("The minimum value is:%d\n", min);
    printf("The maximum value is: %d\n", max);
    return 0;
}
