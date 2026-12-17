/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int evencount = 0;
    int oddcount = 0;

    for (int i = 0; i <=9; i++) {
        if (arr[i] % 2 == 0) {
            evencount++;
        } else {
            oddcount++;
        }
    }

    printf("Even count: %d\n", evencount);
    printf("Odd count: %d\n", oddcount);

    return 0;
}