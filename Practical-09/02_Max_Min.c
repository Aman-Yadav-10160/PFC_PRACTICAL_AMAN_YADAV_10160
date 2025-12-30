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

    int max = arr[0];
    int min = arr[0];

    for(int i = 0; i<n; i++){
        if(arr[i]>max){
            max = arr[i];
        }
        if(arr[i]<min){
            min = arr[i];
        }
    }

    printf("MAX of an Array: %d\n",max);
    printf("MIN of an Array: %d\n",min);
    
    return 0;
}

/*
Output:
Enter the Array Length:5
2
4
6
8
10
MAX of an Array: 10
MIN of an Array: 2
*/