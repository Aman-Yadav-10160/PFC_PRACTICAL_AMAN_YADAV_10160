#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160
int main(){
    char n;
    scanf("%d",&n);
    
    for(int i=0;i <n;i++){
        char ch = 'A';
        for(int j=1;j<=(i+1);j++,ch++){
            printf("%c",ch);
        }
        printf("\n");
    }
    return 0;
}
/*

output
4
A
AB
ABC
ABCD

*/