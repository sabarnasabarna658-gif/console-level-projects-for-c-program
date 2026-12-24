/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    void pattern(int n,int i,int j){
        if(i>n)
           return;
        
        if(j<=i){
            printf("*");
            pattern(n,i,j+1);
        }   
        else{
            printf("\n");
            pattern(n,i+1,1);
        }
    }
    int num;
    scanf("%d",&num);
    pattern(num,1,1);
    return 0;
}
    