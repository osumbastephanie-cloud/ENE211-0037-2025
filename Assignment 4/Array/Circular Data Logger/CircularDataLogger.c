#include <stdio.h>
#include <stdlib.h>
#define BUFFER_SIZE  5
void circular_logger(int buffer_size[],int val, int n){
static int pos = 0;
buffer_size[pos] = val;
pos =(pos + 1)%n;
}

int main(void)
{
    int buffer_size[BUFFER_SIZE]={10,12,14,15,13};
    int val;
    printf("Insert the value to add.\n");
if(scanf("%d",&val)!= 1){
    printf("Invalid input!\n");
    return 1;
}
    circular_logger(buffer_size, val, BUFFER_SIZE);
    printf("Updated array:\n");
    for(int i=0;i<BUFFER_SIZE;i++){
        printf(" %d " ,buffer_size[i]);
    }
    printf("\n");
return 0;
}

