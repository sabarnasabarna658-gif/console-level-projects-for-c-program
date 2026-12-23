/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *arr,i,n;
    scanf("%d",&n);
    arr=(int*)malloc(n*sizeof(int));
   
     for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
     }
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}