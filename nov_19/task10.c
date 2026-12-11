#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct linkedlist
{
    struct node *head;
    int length;
};
struct linkedlist *initlist()
{
    struct linkedlist *l = malloc(sizeof(struct linkedlist));
    l->head= NULL;
    l->length = 0;
    return l;
}
void insert(struct linkedlist *l , int data)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;

    if(l->head == NULL)
    {
        l->head = newnode;
    }
    else
    {
        struct node *current = l->head;
        while(current->next !=NULL)
        {
            current=current->next;
        }
        current->next = newnode;

    }
    l->length++;
}
void display(struct linkedlist *l)
{
    struct node *current = l->head;
    while(current !=NULL)
    {
        printf("%d->",current->data);
        current = current->next;
    }
    printf("NULL\n");
}
void delete(int d,struct linkedlist *l)
{
    struct node *scan1=l->head;
    if(scan1->data == d)
    {
        l->head = l->head->next;
        free(scan1);
        l->length--;
    }
    else
    {
        struct node *scan2 = scan1->next;
        while(scan1->data!=d && scan2->next!=NULL)
        {
            scan1 = scan2;
            scan2 = scan2->next;
        }
        if(scan1->data == d)
        {
            scan1->next = scan2->next;
            free(scan2);
            l->length--;

        }
    }
}
int main()
{
    return 0;
}