#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct student
{
    int id;
    float marks;
    char name[30];
};

int main()
{
    int n = 5;
    struct student *s1 = (struct student *)malloc(n * sizeof(struct student));

    if(s1 == NULL)
    {
        printf("allocation failed");
        return 1;
    }
   
    s1->id = 102;
    s1->marks = 90.0;
    strcpy(s1->name,"vithu");
    printf(" %d  , %.2f , %s  \n",s1->id , s1->marks , s1->name);

    free(s1);
    return 0;
}