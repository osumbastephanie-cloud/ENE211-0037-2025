#include <stdio.h>
#include <stdlib.h>

int main()
{
int traversal[6][4]={{1,3,5,7},{2,4,6,8},{1,2,3,5},{7,9,0,1},{1,7,6,3},{0,4,2,9}};
    int i, j;
    for(i=0;i<6;i++){
        for(j=0;j<4;j++){
            printf("%d\n", traversal[i][j]);
        }
    }
    return 0;
}
