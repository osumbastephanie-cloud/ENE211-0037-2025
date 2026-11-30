#include <stdio.h>
#include <stdlib.h>
void insert_array(int numbers[],int *n, int max_size, int val, int pos){
    if(*n>= max_size){
        printf("Array is full.\n");
    }
    if(pos<1||pos>*n+1){
        printf("Invalid position.\n");
    }
    for(int i=*n;i>=pos;i--){
    numbers[i]=numbers[i-1];
    }
    numbers[pos-1]=val;
    (*n)++;
}
int main(void)
{
    int numbers[4]={1,8,7,10};
    int n=4;
    int val, pos;
    printf("Insert the value to be added.\n");
    if (scanf("%d", &val)!=1){
        printf("Invalid input.\n");
        return 1;
    }
    printf("Insert the position between 1-%d.\n",n+1);
    if(scanf("%d", &pos)!=1){
        printf("Invalid input.\n");
        return 1;
    }
    insert_array(numbers, &n, 5, val, pos);
    printf("Updated array:");
        for (int i=0;i<n;i++){
            printf("%d",numbers[i]);
        }
        printf("\n");
    return 0;
}
