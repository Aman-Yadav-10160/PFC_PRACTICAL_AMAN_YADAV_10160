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

    // reversing the array
    for(int i = 0;i<n/2;i++){
        int temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }

    printf("reversed array:");
    for(int i = 0; i<n ; i++){
        printf("%d ",arr[i]);
    }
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
reversed array:5 4 3 2 1 
*/