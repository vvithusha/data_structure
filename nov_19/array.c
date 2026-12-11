#include <stdio.h>
#include <stdlib.h>
struct Student
{
    int id;
    float marks;
};

int main()
{
    struct Student *list = (struct Student *)malloc(sizeof(struct Student) * 5);

    if(list == NULL)
    {
        printf("memory allocation failed\n");
    }

    for(int i=0; i<5 ; i++)
    {
        list[i].id = i+1;
        list[i].marks = (i+1)*10.0;
    }
    for(int i=0 ; i<5 ; i++)
    {
        printf("Student ID: %d\n", list[i].id);
        printf("Student Marks: %.2f\n",list[i].marks);
    }

   free(list);
   return 0;
}