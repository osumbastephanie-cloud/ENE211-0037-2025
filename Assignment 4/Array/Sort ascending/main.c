#include <stdio.h>
#include <stdlib.h>
void sort_array(int numbers[],int n){
    int temp;
for(int i=0;i<n-1;i++){
    for(int j=0;j<n-1-i;j++){
     if(numbers[j]>numbers[j+1]) {
     temp=numbers[j];
     numbers[j]=numbers[j+1];
     numbers[j+1]=temp;
     }
    }
}
printf("\nElements of array in sorted ascending order:");
for(int i=0;i<5;i++){
printf(" %d ",numbers[i]);
}
printf("\n");
}

int main(void)
{
    int numbers[5]={2,7,4,5,9};
    int temp;
    sort_array(numbers,5);
    return 0;
}
