#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int main(){
    int n;
    scanf("%d",&n);

    // Upper triangle
    for(int i = 1; i <= n;i++){
        for(int j = 1; j <=n-i;j++){
            printf(" ");
        }
        for(int j = 1; j<=i;j++){
            printf("* ");
        }

        printf("\n");
    }

    // Lower triangle
    for(int i = n-1; i>=1;i--){
        for(int j = 1; j <=n-i;j++){
            printf(" ");
        }
        for(int j = 1; j<=i;j++){
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}

/*
Output:
4
   * 
  * * 
 * * * 
* * * * 
 * * * 
  * * 
   * 


*/