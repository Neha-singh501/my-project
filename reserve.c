#include<stdio.h>
char username[20],loginusername[20];
int password,loginpassword;
int i,j,choice,paymentchoice;
char upiid[30],cardnumber[20];
char name[20];
int busno, numberofseats,bookedseat,refund=0;
int paymentamount[5]={0,0,0,0,0};
char passengername[20];
int busnumber[5]={100,102,104,106,108};
char busname[5][20]={"Express","Delgue","Volve","Sleeper","Luxury"};
int totalseat[5]={30,45,50,40,55};
int avaliableseat[5]={30,45,50,40,55};
int perseatfare[5]={400,500,550,450,600};
char sourcecity[5][20]={"Siwan","Patna","patna","Mirganj","Delhi"};
char destinationcity[5][20]={"Patna ","gya","Chapra ","Thawe","Agra "};
char timing[5][20]={"6:35 AM to 11:00 AM" , "8:00 PM to 10:00 PM" , "9:00 AM to 10:00 AM" , "6:00 AM to 8:00 AM" , "6:00 AM to 10:00 AM"};
void BusDetails();
void Bookticket();
void payment();
void cancelticket();
void checkbusstatus();
int main()
{
    int j;
    int login=1;
    printf("\n---------- WELCOME TO BUS BUS RESERVATION ---------\n");
    printf("\n1.REGISTRATION ");
    printf("\n2. LOGIN ");
    printf("\n3. EXIT ");

    printf("\nEnter Your Choice ");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        {
            printf("\nCreate Username : ");
            scanf(" %[^\n]", username);
            printf("Create Passward : ");
            scanf("%d",&password);
            printf("\nREGISTRATION SUCCESSFUL!\n" );
            printf("\nPlease Login\n");
            printf("Please Enter Username : ");
            scanf(" %[^\n]", loginusername);
            for( j=0; username[j]!='\0' || loginusername[j]!='\0'; j++)
            {
                if(username[j]!=loginusername[j])
                {
                    login=0;
                    break;
                }
            }
            printf("Please Enter Password : ");
            scanf("%d",&loginpassword);
            if(login==1 && password==loginpassword)
            {
                login=1;
                printf("Login Successful!..");
            }
            else
            {
                login=0;
                printf("Please Enter Correct Username And Password");
            }
            break;
        }
        case 3:
        {
            printf("Thanku");
        }
        default:
        {
            break;
        }
    }
    do
    {
        printf("\n                  ********* BUS RESERVATION MENU ***********                  \n");
        printf("\n1. Bus Details");
        printf("\n2. Book Ticket ");
        printf("\n3. Cancel Ticket ");
        printf("\n4. Check Bus Details");
        printf("\n5. Logout\n");

        printf("\nEnter Your Choice ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
                BusDetails();
                break;
            }
            case 2:
            {
                Bookticket();
                break;
            }
            case 3:
            {
                cancelticket();
                break;
            }
            case 4:
            {
               checkbusstatus(); 
                break;
            }
            case 5:
            {
                printf("                Thanku! for using Bus Reservatoin System");
                break;
            }
            default:
            {
                printf("Invalid Choice");
                break;
            }
        } 
    } while (choice !=5);
    return 0;
}
void BusDetails()
{
    printf("\n                                ========== VIEW BUS DETAILS ==========                          \n");

    printf("\nBus Number\tBus Name\tSource City\tDestination City\t\tTiming\t\tTotal Seat\tAvaliable Seat\tPer Seat Fare\n");
    for(i=0;i<5;i++)
    {
        printf("\n%d\t\t%s\t\t%s\t\t%s\t\t\t%s\t\t%d\t\t%d\t\t%d",busnumber[i],busname[i],sourcecity[i],destinationcity[i],timing[i],totalseat[i],avaliableseat[i],perseatfare[i]);
    }
}
void Bookticket()
{
    printf("\n          ========== BOOK TICKET ==========               ");
    printf("\nEnter Bus Number : ");
    scanf("%d",&busno);
    for(i=0;i<5;i++)
    {
        if(busno==busnumber[i])
        {
            break;
        }
    }
    if(i==5)
    {
        printf("Invalid Bus Number");
        printf("Please View the Bus Details Menu And Try Again");
        return;
    }
    printf("Enter Passenger Name : ");
    scanf(" %[^\n]",passengername);
    printf("Enter Number of Seats : ");
    scanf("%d",&numberofseats);
    if(numberofseats<=avaliableseat[i])
    {
        avaliableseat[i] = avaliableseat[i]-numberofseats; 
    }
    else
    {
        printf("Seat not avaliable");
        printf("Please View Bus Details And Enter Valid Seat");
        return;
    }
    printf("Fare Per Seat : %d",perseatfare[i]);
    printf("\nTotal Fare : %d\n",perseatfare[i]*numberofseats);
    payment();
    
    paymentamount[i]+=numberofseats*perseatfare[i];
    printf("\nAmount Paid : %d",paymentamount[i]);
    printf("\n\n========== BILL RECEIPT ==========\n");
    printf("Passenger Name : %s\n", passengername);
    printf("Bus Number     : %d\n", busnumber[i]);
    printf("Bus Name       : %s\n", busname[i]);
    printf("Source         : %s\n", sourcecity[i]);
    printf("Destination    : %s\n", destinationcity[i]);
    printf("Seats Booked   : %d\n", numberofseats);
    printf("Fare Per Seat  : %d\n", perseatfare[i]);
    printf("Total Amount   : %d\n", paymentamount[i]);

    printf("\n                  Ticket Booked Successfully! %d seats booked on Bus Number %d\n",numberofseats,busno);
}
void payment()
{
    printf("\n----------- Payment --------- \n ");
    printf("\n1.UPI");
    printf("\n2.Debit Card");
    printf("\n3.Cash");
    printf("\nSelect Payment Option :  ");
    scanf("%d",&paymentchoice);
    switch(paymentchoice)
    {
        case 1:
        {
           printf("Enter UPI Id : ");
           scanf("%s", upiid);
           printf("\nPayment Successful!...");
           break; 
        }
        case 2:
        {
            printf("Enter Card Number : ");
            scanf("%s", cardnumber);
            printf("\nPayment Successful!...");
            break;
        }
        case 3:
        {
            printf("Cash Payment Received");
            printf("\nPayment Successful!...");
            break;
        }
        default:
        {
            printf("Invalid Payment Option");
        }
    }
}
void cancelticket()
{
    printf("Enter Bus Number :  ");
    scanf("%d",&busno);
    for(i=0;i<5;i++)
    {
        if(busno==busnumber[i])
        {
            break;
        }
    }
    if(i==5)
    {
        printf("\nInvalid Bus Number");
        return;
    }
    printf("Number of Seats to Cancel :  ");
    scanf("%d",&bookedseat);

    if(avaliableseat[i]+bookedseat<=totalseat[i])
    {
        avaliableseat[i]=avaliableseat[i]+bookedseat;
        refund=bookedseat*perseatfare[i];
        paymentamount[i]-=refund;
    }
    printf("        Cancellation Successful! %d seats canceled on bus number %d",bookedseat, busno);
    printf("\nAvaliable Seat : %d\n",avaliableseat[i]);
    printf("Refund Amount : %d\n",refund);
}
void checkbusstatus()
{

    printf("\n                  ******* BUS STATUES ********\n");

    printf("    \nBus Number : ");
    scanf("%d",&busno);
    for(i=0;i<5;i++)
    {
        if(busno==busnumber[i])
        {
            bookedseat = totalseat[i]-avaliableseat[i];

            printf("\n       Bus Number :  %d\n",busnumber[i]);
            printf("        Bus Name :  %s\n",busname[i]);
            printf("        Source City :  %s\n",sourcecity[i]);
            printf("        Destination City :  %s\n",destinationcity[i]);
            printf("        Timing :  %s\n",timing[i]);
            printf("        Total Seat : %d\n",totalseat[i]);
            printf("        Booked Seat :  %d\n",bookedseat);
            printf("        Avaliable Seat : %d\n",avaliableseat[i]);
            printf("        Fare Per Seat :  %d\n",perseatfare[i]);
            printf("       Amount Paid: %d\n",paymentamount[i]);
        }
    }
}
