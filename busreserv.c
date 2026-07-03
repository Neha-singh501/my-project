#include<stdio.h>
char username[30];
char password[20];
char busName[3][30] =
{
    "Rajdhani Express",
    "City Express",
    "Super Deluxe"
};
char source[3][30] =
{
    "Delhi",
    "Patna",
    "Lucknow"
};
char destination[3][30] =
{
    "Jaipur",
    "Ranchi",
    "Kanpur"
};
char stops[3][50] =
{
    "Gurgaon, Rewari",
    "Gaya, Nawada",
    "Unnao"
};
char schedule[3][20] =
{
    "08:00 AM",
    "02:30 PM",
    "09:00 PM"
};
int seats[3][10]={0};
void registration();
void menu();
void busDetails();
void routeInfo();
void showSeats();
void bookTicket();
int main()
{
    registration();
    menu();
    return 0;
}
void registration()
{
    printf("\n========== USER REGISTRATION ==========\n");

    printf("Enter Username : ");
    scanf("%s",username);

    printf("Enter Password : ");
    scanf("%s",password);

    printf("\nRegistration Successful...\n");
}
void menu()
{
    int choice;
    do
    {
        printf("\n========== BUS RESERVATION ==========\n");

        printf("\n1. Bus Details");
        printf("\n2. Route Information");
        printf("\n3. Seat Status");
        printf("\n4. Book Ticket");
        printf("\n5. Exit");

        printf("\n\nEnter Choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                busDetails();
                break;

            case 2:
                routeInfo();
                break;

            case 3:
                showSeats();
                break;

            case 4:
                bookTicket();
                break;

            case 5:
                printf("\nThank You...\n");
                break;

            default:
                printf("\nInvalid Choice");
        }

    }while(choice!=5);
}

void busDetails()
{
    int i;

    printf("\n========== BUS DETAILS ==========\n");

    for(i=0;i<3;i++)
    {
        printf("\nBus %d",i+1);
        printf("\nName : %s",busName[i]);
        printf("\nSchedule : %s\n",schedule[i]);
    }
}

void routeInfo()
{
    int i;

    printf("\n========== ROUTE ==========\n");

    for(i=0;i<3;i++)
    {
        printf("\nBus %d",i+1);
        printf("\nSource      : %s",source[i]);
        printf("\nDestination : %s",destination[i]);
        printf("\nStops       : %s\n",stops[i]);
    }
}

void showSeats()
{
    int bus,i;

    printf("\nSelect Bus (1-3): ");
    scanf("%d",&bus);

    printf("\nSeat Status\n");

    for(i=0;i<10;i++)
    {
        if(seats[bus-1][i]==0)
            printf("Seat %d : Available\n",i+1);
        else
            printf("Seat %d : Reserved\n",i+1);
    }
}

void bookTicket()
{
    int bus,seat;
    char passenger[30];

    printf("\nSelect Bus : ");
    scanf("%d",&bus);

    printf("Enter Passenger Name : ");
    scanf(" %[^\n]",passenger);

    printf("Enter Seat Number (1-10): ");
    scanf("%d",&seat);

    if(seats[bus-1][seat-1]==1)
    {
        printf("\nSeat Already Reserved\n");
    }
    else
    {
        seats[bus-1][seat-1]=1;

        printf("\n========== TICKET ==========\n");

        printf("\nPassenger : %s",passenger);
        printf("\nBus       : %s",busName[bus-1]);
        printf("\nFrom      : %s",source[bus-1]);
        printf("\nTo        : %s",destination[bus-1]);
        printf("\nSeat No   : %d",seat);
        printf("\nTime      : %s",schedule[bus-1]);

        printf("\n\nTicket Booked Successfully.\n");
    }
}