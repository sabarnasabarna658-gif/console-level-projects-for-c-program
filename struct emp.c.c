#include <stdio.h>

struct Address {
    int doorno;
    char city[30];
    long int pincode;
};

struct employee {
    int id;
    char name[30];
    float salary;
    struct Address addr; 
};

int main() {
    
    struct employee e1 = {101, "swey", 15000, {375, "coimbatore", 641017}};
    struct employee e2 = {258, "saby", 15000, {200, "coimbatore", 258135}};
    struct employee *ptr;

    ptr = &e1;
    printf("name = %s\n", ptr->name);
    printf("id = %d\n", ptr->id);
    printf("salary = %f\n", ptr->salary);
    printf("city = %s\n", e1.addr.city);       
    printf("pincode = %ld\n", e1.addr.pincode); 

    ptr->salary = 10000;
    ptr->id = 111;
    printf("updated salary: %f\n", e1.salary);
    printf("updated id: %d\n", e1.id);

    ptr = &e2;
    return 0;
}