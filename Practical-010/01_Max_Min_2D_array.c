#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int main(){
    int r, c;
    printf("enter the no of rows and column for a 2d Array:");
    scanf("%d %d",&r,&c);

    int arr[r][c];

    for(int i = 0;i<r;i++){
        for(int j = 0;j<c;j++){
            printf("enter element for indexes[%d][%d]:",i,j);
            scanf("%d",&arr[i][j]);
        }
    }

    int max = arr[0][0];
    int min = arr[0][0];

    for(int i = 0;i<r;i++){
        for(int j = 0;j<c;j++){
            if(arr[i][j]>max){
                max = arr[i][j];
            }
            if(arr[i][j]<min){
                min = arr[i][j];
            }
        }
    }

    printf("MAX of an 2D array: %d\n",max);
    printf("MIN of an 2D array: %d",min);
    return 0;
}

/*
Output:
enter the no of rows and column for an 2 Array:2 2
enter element for indexes[0][0]:1
enter element for indexes[0][1]:2
enter element for indexes[1][0]:2
enter element for indexes[1][1]:3
MAX of an 2D array: 3
MIN of an 2D array: 1
*/