#include <stdio.h>
#include <stdlib.h>

int main()
{
int numbers[3] = {2,5,8};
int sum = 0;
for(int k=0;k<=2; k++){
sum +=numbers[k];
}
printf("Total sum:%d\n", sum);
    return 0;
}
