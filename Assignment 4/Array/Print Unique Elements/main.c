#include <stdio.h>
#include <stdlib.h>

int main()
{
int numbers[4]={3,2,2,5};
int size =4;
for(int i=0; i<size;i++){
    int count =0;
    for(int j=0; j<size; j++){
        if(numbers[i]==numbers[j]){
            count++;
        }
    }
    if(count==1){
        printf("%d",numbers[i]);
    }
}
    return 0;
}
