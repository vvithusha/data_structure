#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student
{
    int id;
    char name[30];
    float marks;
};
struct node
{
    int data;
    struct node *next;
};
int main()
{
    struct node head,secound,third,fourth;
     
    head.data = 10;
    head.next = &secound;

    secound.data = 20;
    secound.next = &third;

    third.data = 30;
    third.next = &fourth;

    fourth.data = 40;
    fourth.next = NULL;

    struct node *current = &head;
    while(current != NULL)
    {
        printf("%d->", current->data);
        current = current->next;
    }
    printf("NULL\n");  

    struct student *s= (struct student *)malloc(5 *sizeof(struct student));
    
    for(int i= 0 ;i<5 ;i++)
    {
       printf("Enter the id,name,marks");
       scanf("%i,%30s,%f",&s[i].id,s[i].name,&s[i].marks);
    }

    for(int i=0 ;i<5 ;i++)
    {
        printf("%d | %s | %.2f \n", s[i].id, s[i].name, s[i].marks);
    }
    return 0;
}