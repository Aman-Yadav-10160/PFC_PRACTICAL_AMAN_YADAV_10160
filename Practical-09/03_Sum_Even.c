#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int main(){
    int n;
    printf("Enter the Array Length:");
    scanf("%d",&n);

    int arr[n];

    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int sum_even = 0;

    for(int i = 0;i<n;i++){
        if(arr[i]%2==0){
            sum_even += arr[i];
        }
    }

    printf("Sum of even elements %d",sum_even);

    return 0;
}

/*
Output:
Enter the Array Length:5
1
2
3
4
5
Sum of even elements 6
*/