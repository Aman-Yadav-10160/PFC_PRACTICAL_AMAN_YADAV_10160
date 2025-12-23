#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int main(){
    int n , e;
    printf("Enter the starting value and value:");
    scanf("%d %d",&n, &e);
    for(int i = n;i<=e;i++){
        printf("%d\n",i);
    }
    return 0;
}

/*
Output:
Enter the starting value and value:1 10
1
2
3
4
5
6
7
8
9
10
*/