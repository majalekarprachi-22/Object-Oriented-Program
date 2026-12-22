
     	//Write a C program to maintain a person's information using a user-defined structure named Person. 
     	//The program should accept the person's details using a user-defined function named accept() and display the details using another user-defined function named display(). 
     	//You must demonstrate Pass by Address while accepting the details and Pass by Value while displaying the details. 

#include <stdio.h>

struct person
{
    char name[20];
    int age;
    char address[20];
};

void accept(struct person *p)
{
    printf("Enter the Name: ");
    scanf("%s", p->name);

    printf("Enter the Age: ");
    scanf("%d", &p->age);

    while (p->age <= 0)
    {
        printf("Invalid age!\n");
        printf("Enter again: ");
        scanf("%d", &p->age);
    }

    printf("Enter the Address: ");
    scanf("%s", p->address);
}

void display(struct person p)
{
    printf("\nName = %s", p.name);
    printf("\nAge = %d", p.age);
    printf("\nAddress = %s", p.address);
}

int main()
{
    struct person p;

    accept(&p);
    display(p);

    return 0;
}





















   



