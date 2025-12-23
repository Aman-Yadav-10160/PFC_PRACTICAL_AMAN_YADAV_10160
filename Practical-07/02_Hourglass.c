#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int main(){
    int n;
    scanf("%d",&n);

    // upper triangle
    for(int i = n; i >= 1 ; i--){
        for(int j = 1 ; j <= n-i;j++){
            printf(" ");
        }
        for(int j = 1; j <= i;j++){
            printf("* ");
        }

        printf("\n");
    }

    // lower triangle
    for(int i = 2; i <= n ; i++){
        for(int j = 1 ; j <= n-i;j++){
            printf(" ");
        }
        for(int j = 1; j <= i;j++){
            printf("* ");
        }

        printf("\n");
    }
    return 0;
}

/*
Output:
5
* * * * * 
 * * * *
  * * *
   * *
    *
   * *
  * * *
 * * * *
* * * * *
*/