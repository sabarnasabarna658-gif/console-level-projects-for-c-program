#include<stdio.h>

union Student
{
    int rollno;
    float marks;
    char grade;
};
int main()
{
    union Student s;
    s.rollno=101;
    printf("Roll no: %d\n",s.rollno);
    s.marks=95;
    printf("Marks:%.2f\n",s.marks);
    s.grade='A';
    printf("Grade:%c\n",s.grade);
    return 0;
    
}


