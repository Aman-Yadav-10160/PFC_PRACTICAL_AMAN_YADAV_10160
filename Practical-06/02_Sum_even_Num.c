#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int main(){
    int n;
    printf("Enter the value:");
    scanf("%d",&n);

    int sum = 0;
    for(int i = 1;i<=n;i++){
        if(i%2!=0){
            continue;
        }
        sum += i;
    }
    printf("Sum of Even Digits number: %d",sum);
    return 0;
}

/*
Output:
Enter the value:10
Sum of Even Digits number: 30
*/