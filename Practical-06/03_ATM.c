#include <stdio.h>
// Name : Aman Yadav
// ERP : 10160

// function Prototype
int check(int n);

// function difinition
int check(int n){
    int p;
    for(int i = 1;i<=5;i++){
        printf("Enter the password:");
        
        scanf("%d",&p);
        if(p==n){
            printf("VALID Password.\n");
            return 0;
        }
        else if (i==5){
            printf("ACCOUNT LOCKED.\n");
            return 0;
        }
        else{
            printf("Invalid Password(enter again).\n");
        }
    }
    return 0;
}

int main(){
    int n;
    printf("Enter the ATM password:");
    scanf("%d",&n);

    check(n);

    return 0;
}



/*
    Output 1 :------------------------------------------------------
    Enter the ATM password:1234
    Enter the password:1234
    VALID Password.


    Output 2 :------------------------------------------------------
    Enter the ATM password:1234
    Enter the password:12
    Invalid Password.(enter again)
    Enter the password:123
    Invalid Password.(enter again)
    Enter the password:1245
    Invalid Password.(enter again)
    Enter the password:1
    Invalid Password.(enter again)
    Enter the password:123
    ACCOUNT LOCKED.
*/