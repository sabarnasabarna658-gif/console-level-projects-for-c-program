#include<stdio.h>

union employee
{
    int id; 
    float salary;
};

int main()
{
    union employee e[3];
    for(int i=0;i<3;i++)
    {
        printf("Enter Empolyee Id: ");
        scanf("%d",&e[i].id);
    }
    printf("Enter Empolyee Ids:\n");
    for(int i=0;i<3;i++)
    {
        printf("%d\n",e[i].id);
    }
    return 0;
}
    


