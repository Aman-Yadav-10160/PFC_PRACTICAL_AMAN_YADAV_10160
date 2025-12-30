#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int main(){
    int r, c,sum = 0;
    printf("enter the no of rows and column for a 2d Array:");
    scanf("%d %d",&r,&c);

    if(r!=c){
        printf("Diagonal sum not possible for non-square matrix");
        return 0;
    }

    int arr[r][c];

    for(int i = 0;i<r;i++){
        for(int j = 0;j<c;j++){
            printf("enter element for indexes[%d][%d]:",i,j);
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i = 0;i<r;i++){
        for(int j = 0;j<c;j++){
            if(i==j){
                sum += arr[i][j];
            }
        }
    }

    printf("Sum of diagonal elements of a 2D array: %d",sum);
    
    return 0;
}

/*
Output:
enter the no of rows and column for a 2d Array:3 3
enter element for indexes[0][0]:1
enter element for indexes[0][1]:2
enter element for indexes[0][2]:3
enter element for indexes[1][0]:4
enter element for indexes[1][1]:5
enter element for indexes[1][2]:6
enter element for indexes[2][0]:7
enter element for indexes[2][1]:8
enter element for indexes[2][2]:9
Sum of diagonal elements of a 2D array: 15
*/