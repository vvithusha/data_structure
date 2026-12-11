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
    struct student *data;
    struct node *next;
};
int main()
{
    struct node *s1 = (struct node *)malloc(sizeof(struct node));
    s1->data = (struct student *)malloc(sizeof(struct student));
    s1->data->id = 101;
    s1->data->marks = 99;
    strcpy(s1->data->name , "vithu");
    s1->next = NULL;
    printf("%d | %s | %.2f \n", s1->data->id, s1->data->name, s1->data->marks);
    free(s1->data);
    free(s1);
    
    return 0;
}