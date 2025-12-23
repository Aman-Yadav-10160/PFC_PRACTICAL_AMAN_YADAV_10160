#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int swap(int*, int*);
int swap(int* a, int* b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;

    return *a, *b;
}
int main(){
    int n1 , n2;
    printf("Enter the Value:");
    scanf("%d %d",&n1, &n2);

    printf("value before swapping\n");
    printf("value of n1 is :%d\n",n1);
    printf("value of n2 is :%d\n",n2);

    swap(&n1, &n2);
    printf("value after swapping\n");
    printf("value of n1 is :%d\n",n1);
    printf("value of n2 is :%d\n",n2);

    return 0;
}

/*

Output:
Enter the Value:1 2
value before swapping
value of n1 is :1
value of n2 is :2
value after swapping
value of n1 is :2
value of n2 is :1

*/