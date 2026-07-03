#include<stdio.h>
int menu();
void login();

void BusDetails();
void login()
{
    char username[20],Address[20],password;
    int choice;
    printf("\n----- REGISTRATION ---- ");
    printf("\n1. Login ");
    printf("\n2. Exit ");
    printf("\nEnter Your Choice ");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        {
        printf("\nPlease Enter Username : ");
        scanf(" %[^\n]", username);
        printf("\nPleas Enter Address : ");
        scanf(" %[^\n]", Address);
        printf("\nPlease Enter Passward : ");
        scanf("%d",&password);
        printf("\nLogin successful. Welcome,%s",username);
        break;
        }
        default:
        {
            break;
        }
    }
}

void busDetails( int busNumber[], char busName[][30],char source[][20], char destination[][20],char schedule[][20], int seats[])
{
    int i;

    printf("\n========== BUS DETAILS ==========\n");

    for(i=0;i<5;i++)
    {
        printf("\nBus Number : %d",busNumber[i]);
        printf("\nBus Name   : %s",busName[i]);
        printf("\nFrom       : %s",source[i]);
        printf("\nTo         : %s",destination[i]);
        printf("\nTime       : %s",schedule[i]);
        printf("\nSeats      : %d",seats[i]);
        printf("\n------------------------------\n");
    }
}


int menu()
{
    int choice,busNo;
    int busnumber[5]={100,102,104,106,108};
    char name[20];
    int seat, cancelseat, i;
    for(i=0;i<4;i++)
    {

        printf("\n-----------------------\n");
        printf("1. Booked Ticket \n");
        printf("2. Cancel Ticket \n");
        printf("3. Check Bus Status\n");
        printf("4.Logout\n");
        printf("Enter Your Choice : ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
            printf("\nEnter Name ");
            scanf(" %[^\n]",name);
            printf("\nEnter Bus Number ");
            scanf("%d",&busNo);
            printf("\nEnter Number of Seats ");
            scanf("%d",&seat);
            printf("\nBooking Successful %d seats booked on Bus Number %d",seat, busNo);
            break;
            }
            case 2:
            {
                printf("Enter Bus Number ");
                scanf("%d",&busNo);
                printf("Enter Number of seats to cancel ");
                scanf("%d",&cancelseat);
                printf("Cancel successful!");
                break;
            }
        
            default:
            {
                break;
            }
        }
    }
}
int main()
{
    int Busnumber[5]={100,102,104,106,108};
    int Totalseat[]={30,45,50,40,55};
    int Avaliableseat[]={0};
    char sourcecity[20], Destinationcity[20];
    login();
    BusDetails();
    menu();
  
    printf("        Bus INFORMATION         ");
    printf("\n------------------------------");
    printf("\nBus Name : ");
    printf("Bus Number :    ");
    printf("Source City :   ");
    printf("Destination City :  ");
    printf("Available Seat :    ");
    


    return 0;
}
    
   
    





