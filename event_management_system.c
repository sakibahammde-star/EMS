#include <stdio.h>
#include <string.h>

struct Event
{
    int id;
    char name[50];
    char date[20];
    char venue[50];
    int guests;
};

struct Event e[100];
int total = 0;

void addEvent()
{
    printf("\nHow many events you want to add: ");
    int n;
    scanf("%d", &n);

    for(int i = total; i < total + n; i++)
    {
        printf("\nEnter Event ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Event Name: ");
        scanf(" %[^\n]", e[i].name);

        printf("Enter Event Date: ");
        scanf(" %[^\n]", e[i].date);

        printf("Enter Venue: ");
        scanf(" %[^\n]", e[i].venue);

        printf("Enter Number of Guests: ");
        scanf("%d", &e[i].guests);
    }

    total = total + n;

    printf("\nEvent Added Successfully!\n");
}


void viewEvent()
{
    if(total == 0)
    {
        printf("\nNo events available.\n");
        return;
    }

    printf("\n===== Event List =====\n");

    for(int i = 0; i < total; i++)
    {
        printf("\nEvent %d\n", i + 1);
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Date: %s\n", e[i].date);
        printf("Venue: %s\n", e[i].venue);
        printf("Guests: %d\n", e[i].guests);
    }
}


void searchEvent()
{
    int id, found = 0;

    printf("\nEnter Event ID to search: ");
    scanf("%d", &id);

    for(int i = 0; i < total; i++)
    {
        if(e[i].id == id)
        {
            printf("\nEvent Found!\n");
            printf("Name: %s\n", e[i].name);
            printf("Date: %s\n", e[i].date);
            printf("Venue: %s\n", e[i].venue);
            printf("Guests: %d\n", e[i].guests);

            found = 1;
        }
    }

    if(found == 0)
    {
        printf("\nEvent Not Found!\n");
    }
}


void deleteEvent()
{
    int id, found = 0;

    printf("\nEnter Event ID to delete: ");
    scanf("%d", &id);

    for(int i = 0; i < total; i++)
    {
        if(e[i].id == id)
        {
            for(int j = i; j < total - 1; j++)
            {
                e[j] = e[j + 1];
            }

            total--;
            found = 1;

            printf("\nEvent Deleted Successfully!\n");
            break;
        }
    }

    if(found == 0)
    {
        printf("\nEvent Not Found!\n");
    }
}


void generateInvoice()
{
    int id, found = 0;
    float cost;

    printf("\nEnter Event ID: ");
    scanf("%d", &id);

    for(int i = 0; i < total; i++)
    {
        if(e[i].id == id)
        {
            printf("\n===== Invoice =====\n");
            printf("Event Name: %s\n", e[i].name);
            printf("Venue: %s\n", e[i].venue);
            printf("Guests: %d\n", e[i].guests);

            cost = e[i].guests * 500;

            printf("Total Cost: %.2f Taka\n", cost);

            found = 1;
        }
    }

    if(found == 0)
    {
        printf("\nEvent Not Found!\n");
    }
}


int main()
{
    int choice;

    while(1)
    {
        printf("\n===== Event Management System =====\n");

        printf("1. Add Event\n");
        printf("2. View Events\n");
        printf("3. Search Event\n");
        printf("4. Delete Event\n");
        printf("5. Generate Invoice\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addEvent();
                break;

            case 2:
                viewEvent();
                break;

            case 3:
                searchEvent();
                break;

            case 4:
                deleteEvent();
                break;

            case 5:
                generateInvoice();
                break;

            case 6:
                printf("\nThank You!\n");
                return 0;

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}