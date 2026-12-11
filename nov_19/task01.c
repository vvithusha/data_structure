#include <stdio.h>
#include <stdlib.h>
typedef struct Trips
{
    int trip_no;
    char  trip_time[6];
    int trip_price;
    struct Trips* next;
} Trips;

typedef struct 
{
    int busno;
    Trips *first_trip;
} buses;

int main()
{
    #define MAX_BUS 5
    buses bus[MAX_BUS];  

    Trips *newtrip = malloc(sizeof(Trips));
    newtrip->trip_no = 1;
    strcpy(newtrip->trip_time,"10:30");
    newtrip->trip_price = 100;
    
    newtrip->next = bus[0].first_trip;
    bus[0].first_trip = newtrip;
    return 0;
}