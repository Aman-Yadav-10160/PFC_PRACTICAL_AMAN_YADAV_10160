#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int main(){
    int n;
    printf("Enter the Number:");
    scanf("%d",&n);
    int b = n;

    int sum = 0;
    for(;n!=0;n/=10){
        int temp = n%10;
        sum+=temp;
    }

    printf("Sum of Entered Number %d is %d",b,sum);
    return 0;
}

/*
Output:
Enter the Number:1234
Sum of Entered Number 1234 is 10

*/