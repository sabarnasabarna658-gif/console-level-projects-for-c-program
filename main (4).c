/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    char lines[100];
    FILE *fp = fopen("data.txt","w");
    if(fp == NULL){
        perror("error");
        return 1;
    }
    fprintf(fp,"sabyy\n");
    fclose(fp);
    fp = fopen("data.txt","r");
    if(fp == NULL){
        perror("error");
        return 1;
    }
    while(fgets(lines,sizeof lines,fp)!=NULL)
    printf("%s",lines);
    fclose(fp);
   return 0;
}


