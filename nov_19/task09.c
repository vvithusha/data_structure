#include <stdio.h>
#include <stdlib.h>
struct arraybasedlist
{
    int *data;
    int max_size;
    int length;
    int first;
    int firstfree;
};

struct arraybasedlist intlist(int n)
{
    struct arraybasedlist l;
    l.data = malloc(n*sizeof(int));
    l.max_size = n;
    l.length = 0;
    l.first = 0;
    l.firstfree = 0;
    return l;
}

//append
struct arraybasedlist append(struct arraybasedlist *l, int value)
{
   if(l->length < l->max_size)
   {
       l->data[l->firstfree++] = value;
       l->length++;

       if(l->first == -1)
       {
          l->first = 0;
       }
   }
   else
   {
    printf("list is full\n");
   }

}

//insert into middle
struct arraybasedlist insert(struct arraybasedlist *l,int data,int pos)
{
   int i;
   if(l->length == l->max_size)
   {
    printf("array is full\n");
   }
   else if(pos<0 || pos>l->length)
   {
    printf("invalid position\n");
   }
   else
   {
    for(i=l->length ; i>pos ; i--)
    {
        l->data[i] = l->data[i-1];
    }
    l->data[pos] = data;
    l->length++;
    l->firstfree++;

    if(l->first == -1)
    {
        l->first = 0;
    }
   }
}
//delete 
struct arraybasedlist delete(struct arraybasedlist *l , int pos)
{
    if(l->length == 0)
    {
        printf("Emptyarray");
    }
    else if(pos<0 || pos>= l->length)
    {
        printf("invalid position");
    }
    else
    {
       for(int i=pos ; i<l->length-1 ; i++)
       {
        l->data[i] = l->data[i+1];
       }
       l->length--;
       l->firstfree--;

       if(l->length == 0)
       {
        l->first = -1;
        l->firstfree = 0;
       }
    }
}
int main()
{
    int array[3] = {10,20,30};
    struct arraybasedlist l = intlist(5);
    for(int i=0 ; i<3 ; i++)
    {
        append(&l,array[i]);
    }
    for(int i=0 ; i<l.length ; i++)
    {
        printf("%d , ",l.data[i]);
    }
    insert(&l,90,2);
    printf("\n");
    for(int i=0 ; i<l.length ; i++)
    {
        printf("%d , ",l.data[i]);
    }   
    delete(&l,2);
    printf("\n");
    for(int i=0 ; i<l.length ; i++)
    {
        printf("%d , ",l.data[i]);
    }      
    return 0;
}