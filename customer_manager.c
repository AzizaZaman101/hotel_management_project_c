#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<windows.h>

typedef struct customer
{
    char name[20];
    char occupation[10];
    int contact_no;
    char email[50];
    char nationality[20];
    int room_number;
    int duration;
    char todays_date[11];
    char leaving_date[11];
    int billTotalFood;
    int billTotalRoom;
}cus;

typedef struct room
{
    int room_number_staying;
    int pricePerDay;
    char bookedOrNot[4];
    char room_type[12];
    int booked_for_days;
    char going_date[11];
}room;

typedef struct bill
{
    char roomT[12];
    int roomN;
    int pPd;
    int foodBill;
    int roomBill;
    int total;
}bill;


struct pass
{
    char uname[100];
    char pword[100];
}pass[3];


int z=0;
char user[20];


void decor();
void loadingFunction();
void delayFunction();
void exitMenu();
void exitWithoutDecor();
void first();
void displayOfCustomer();
void foodMenu();
void orderFood();
void insertbookingRoomTable();
void updatedbookingRoomTable();
void mainbookingRoomTable();
void BookAHotelRoom();
void customerInfoGet();
void searchAgain();
void checkOut();
void updateRecord();
void realBillMenu();
void searchBill();
int noOfRecords_pass();
void displayOfManager1();
void struct_pass(int n);
void delete_acc();
void update_pass();
void signup();
void new_acc();
void displayOfManager();
void displayman2();
void numofRecords();
void checkSales();
void searchDataFromFile();
void searchAgainForData();
void AllBill();
void aboutProject();
void aboutGroupMembers();


void struct_pass(int n)
{
    int i=0;
    FILE *fp=fopen("pass.txt","r+");
    while (i<n)
    {
        fscanf(fp,"%s %s",&pass[i].uname, &pass[i].pword);
        i++;
    }
    fclose(fp);
}

int noOfRecords_pass()
{
    FILE *fp=fopen("pass.txt","r");
    int i=0;
    char len[200];
    while (fgets(len,200,fp))
        i++;
    fclose(fp);
    return i;
}

int main()
{
    struct_pass(noOfRecords_pass());
    first();
    return 0;
}


void decor()
{
    char c=1;
    printf("\n\n\n\n\t\t\t\t\t\t\t\t\t%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c\n",c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c);
    printf("\t\t\t\t\t\t\t\t\t%c%c\t\t\t\t\t%c%c\n",c,c,c,c);
    printf("\t\t\t\t\t\t\t\t\t%c%c\t\tHOTEL AJUBAH\t\t%c%c\n",c,c,c,c);
    printf("\t\t\t\t\t\t\t\t\t%c%c\t\t\t\t\t%c%c\n",c,c,c,c);
    printf("\t\t\t\t\t\t\t\t\t%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c\n",c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c);

}
void loadingFunction()
{
    int i,j,a;
    system("CLS");
    decor();

    printf(" \n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\t\tLOADING...\n");
    printf(" \t\t\t\t\t\t\t\t\t\t");
    for(i=0 ; i<=20 ;i++)
    {
        for(j=0; j<10000000; j++);
            a=j;
        printf("%c",219);
    }
}


void delayFunction()
{
    int a,i,j;

    for(i=0 ; i<=20 ;i++)
    {
        for(j=0; j<10000000; j++);
            a=j;
    }
}

void exitMenu()
{
    char choice2;

    system("CLS");
    decor();

    fflush(stdin);
    printf("\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\tDo you want to exit to main page?[y/n]--: ");
    scanf("%c",&choice2);

    if(choice2=='y')
    {
        system("CLS");
        loadingFunction();
        first();
    }
    else if(choice2=='n')
    {
        loadingFunction();
        system("CLS");
        decor();
        printf("\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\tTHE CONSOLE PANEL IS CLOSING!!!!!!\n\n\n");
        delayFunction();
        delayFunction();
        delayFunction();
    }
    else
    {
        exitMenu();
    }

}

void exitWithoutDecor()
{
    char choice2;

    fflush(stdin);
    printf("\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\tDo you want to exit to main page?[y/n]--: ");
    scanf("%c",&choice2);

    if(choice2=='y')
    {
        system("CLS");
        loadingFunction();
        first();
    }
    else if(choice2=='n')
    {
        loadingFunction();
        system("CLS");
        decor();
        printf("\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t\t\tTHE CONSOLE PANEL IS CLOSING!!!!!!\n\n\n");
        delayFunction();
        delayFunction();
        delayFunction();
    }
    else
    {
        exitMenu();
    }

}


void first()
{
    int choice1;

    system("CLS");
    decor();

    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");
    printf("\t\t\t\t\t\t\t\t\t1. Customer\n");
    printf("\t\t\t\t\t\t\t\t\t2. Manager\n");
    printf("\t\t\t\t\t\t\t\t\t3. About our project\n");
    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");

    printf("\n\n\t\t\t\t\t\t\t\t\tEnter choice: ");
    scanf("%d",&choice1);


    switch(choice1)
    {
        case 1:
            displayOfCustomer();
            break;

        case 2:
            displayOfManager();
            break;

        case 3:
            aboutProject();
            break;

        default:
            printf("\n\n\t\t\t\t\t\t\t\t\tInvalid choice!");
            delayFunction();
            exitMenu();
            break;

    }
}


void displayOfCustomer()
{
    int choice1;

    loadingFunction();
    system("CLS");
    decor();

    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");
    printf("\t\t\t\t\t\t\t\t\t1. Check availability\n");
    printf("\t\t\t\t\t\t\t\t\t2. Book a hotel room\n");
    printf("\t\t\t\t\t\t\t\t\t3. Order Food\n");
    printf("\t\t\t\t\t\t\t\t\t4. Check out\n");
    printf("\t\t\t\t\t\t\t\t\t5. Update Record\n");
    printf("\t\t\t\t\t\t\t\t\t6. Check bill\n");
    printf("\t\t\t\t\t\t\t\t\t0. Back");
    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");

    printf("\n\n\t\t\t\t\t\t\t\t\tEnter your choice :");
    scanf("%d",&choice1);

    printf("\n\n");
    numofRecords();

    switch(choice1)
    {
        case 1:
            if(z==0)
            {
                insertbookingRoomTable();
                mainbookingRoomTable();
                exitWithoutDecor();
            }
            else
            {
                insertbookingRoomTable();
                updatedbookingRoomTable();
                mainbookingRoomTable();
                exitWithoutDecor();
            }
            break;

        case 2:
            if(z==0)
            {
                insertbookingRoomTable();
                mainbookingRoomTable();
                BookAHotelRoom();
                break;
            }
            else if(z!=0)
            {
                insertbookingRoomTable();
                updatedbookingRoomTable();
                mainbookingRoomTable();
                BookAHotelRoom();
                break;
            }

        case 3:
            orderFood();
            break;

        case 4:
            checkOut();
            break;

        case 5:
            updateRecord();
            exitWithoutDecor();
            break;

        case 6:
            searchBill();
            break;

        case 0:
            loadingFunction();
            first();
            break;

        default:
            printf("\n\n\t\t\t\t\t\t\t\t\tInvalid choice!");
            delayFunction();
            exitMenu();
            break;
    }
}


void foodMenu()
{
        decor();

        printf("\n\n\t\t\t\t\t\t\t\t\t 1. Rice                - 30  taka\n");
        printf("\t\t\t\t\t\t\t\t\t 2. Pulao               - 40  taka\n");
        printf("\t\t\t\t\t\t\t\t\t 3. Chicken curry       - 100 taka\n");
        printf("\t\t\t\t\t\t\t\t\t 4. Beef curry          - 200 taka\n");
        printf("\t\t\t\t\t\t\t\t\t 5. Fish curry          - 150 taka\n");

        printf("\n\t\t\t\t\t\t\t\t\t ---------------------------------\n\n");

        printf("\t\t\t\t\t\t\t\t\t 6. Vegetable sandwich  - 50  taka\n");
        printf("\t\t\t\t\t\t\t\t\t 7. Chicken sandwich    - 70  taka\n");
        printf("\t\t\t\t\t\t\t\t\t 8. Chicken burger      - 150 taka\n");
        printf("\t\t\t\t\t\t\t\t\t 9. Beef burger         - 300 taka\n");
        printf("\t\t\t\t\t\t\t\t\t 10.Pizza               - 450 taka\n");

        printf("\n\t\t\t\t\t\t\t\t\t ---------------------------------\n\n");

        printf("\t\t\t\t\t\t\t\t\t 11.Water               - 15  taka\n");
        printf("\t\t\t\t\t\t\t\t\t 12.Coke                - 25  taka\n");
        printf("\t\t\t\t\t\t\t\t\t 13.Lacchi              - 60  taka\n");
        printf("\t\t\t\t\t\t\t\t\t 14.Ayran               - 50  taka\n");

}


void orderFood()
{
    int i;
    int choice,qnty;
    int price,found=0;
    char again;
    int roomNo;

    FILE *fp;
    fp=fopen("customerInfoSave.txt","r");

    printf("\n\n\n\t\t\t\t\t\t\t\t\tEnter your room number : ");
    scanf("%d",&roomNo);

    cus c[z];
    fread(c,sizeof(cus),z,fp);
    fclose(fp);

    for(i=0;i<z;i++)
    {
        if(c[i].room_number==roomNo)
        {

            found=1;
            system("CLS");
            foodMenu();

            do
             {


                printf("\n\n\n\n\t\t\t\t\t\t\t\t\tEnter your choice : ");
                scanf("%d",&choice);

                fflush(stdin);
                printf("\n\t\t\t\t\t\t\t\t\tEnter quantity :");
                scanf("%d",&qnty);

                switch(choice)
                {
                    case 1:
                        price=30;
                        break;
                    case 2:
                        price=40;
                        break;
                    case 3:
                        price=100;
                        break;
                    case 4:
                        price=200;
                        break;
                    case 5:
                        price=150;
                        break;
                    case 6:
                        price=50;
                        break;
                    case 7:
                        price=70;
                        break;
                    case 8:
                        price=150;
                        break;
                    case 9:
                        price=300;
                        break;
                    case 10:
                        price=450;
                        break;
                    case 11:
                        price=15;
                        break;
                    case 12:
                        price=25;
                        break;
                    case 13:
                        price=60;
                        break;
                    case 14:
                        price=50;
                        break;
                    default:
                        printf("\t\t\t\t\t\t\t\t\tTry again!\n\n\n");
                        orderFood();
                }

            c[i].billTotalFood+=qnty*price;

            fflush(stdin);
            printf("\n\t\t\t\t\t\t\t\t\tDo you want to order again[y/n]: ");
            scanf(" %c",&again);
            if(again=='n')
            {
                printf("\t\t\t\t\t\t\t\t\tYour total food's bill is :%d\n",c[i].billTotalFood);
                fp=fopen("customerInfoSave.txt","w");
                fwrite(c,sizeof(cus),z,fp);
                fclose(fp);
                break;
            }
        }while(again =='y');

        printf("\n\n");
        exitWithoutDecor();

      }
    }

    if(found==0)
    {
          printf("\n\n\t\t\t\t\t\t\t\t\tYou didn't book this room!\n");
          delayFunction();
          delayFunction();
          exitMenu();
    }

}


void insertbookingRoomTable()
{
    room k[12];
    int i;

    FILE *fp1;
    fp1=fopen("hotelRoomMenu.txt","w");


    k[0].room_number_staying=101;
    k[1].room_number_staying=102;
    k[2].room_number_staying=103;
    k[3].room_number_staying=201;
    k[4].room_number_staying=202;
    k[5].room_number_staying=203;
    k[6].room_number_staying=301;
    k[7].room_number_staying=302;
    k[8].room_number_staying=303;
    k[9].room_number_staying=401;
    k[10].room_number_staying=402;
    k[11].room_number_staying=501;

    k[0].pricePerDay=500;
    k[1].pricePerDay=500;
    k[2].pricePerDay=500;
    k[3].pricePerDay=500;
    k[4].pricePerDay=800;
    k[5].pricePerDay=800;
    k[6].pricePerDay=800;
    k[7].pricePerDay=1500;
    k[8].pricePerDay=1500;
    k[9].pricePerDay=1500;
    k[10].pricePerDay=3000;
    k[11].pricePerDay=3000;


    k[0].booked_for_days=0;
    k[1].booked_for_days=0;
    k[2].booked_for_days=0;
    k[3].booked_for_days=0;
    k[4].booked_for_days=0;
    k[5].booked_for_days=0;
    k[6].booked_for_days=0;
    k[7].booked_for_days=0;
    k[8].booked_for_days=0;
    k[9].booked_for_days=0;
    k[10].booked_for_days=0;
    k[11].booked_for_days=0;

    strcpy(k[0].bookedOrNot,"No");
    strcpy(k[1].bookedOrNot,"No");
    strcpy(k[2].bookedOrNot,"No");
    strcpy(k[3].bookedOrNot,"No");
    strcpy(k[4].bookedOrNot,"No");
    strcpy(k[5].bookedOrNot,"No");
    strcpy(k[6].bookedOrNot,"No");
    strcpy(k[7].bookedOrNot,"No");
    strcpy(k[8].bookedOrNot,"No");
    strcpy(k[9].bookedOrNot,"No");
    strcpy(k[10].bookedOrNot,"No");
    strcpy(k[11].bookedOrNot,"No");

    strcpy(k[0].room_type,"Single(1A)");
    strcpy(k[1].room_type,"Single(1B)");
    strcpy(k[2].room_type,"Single(1C)");
    strcpy(k[3].room_type,"Single(1D)");
    strcpy(k[4].room_type,"Double(2A)");
    strcpy(k[5].room_type,"Double(2B)");
    strcpy(k[6].room_type,"Double(2C)");
    strcpy(k[7].room_type,"Deluxe(3A)");
    strcpy(k[8].room_type,"Deluxe(3B)");
    strcpy(k[9].room_type,"Deluxe(3C)");
    strcpy(k[10].room_type,"Suite(4A)");
    strcpy(k[11].room_type,"Suite(4B)");

    strcpy(k[0].going_date,"No");
    strcpy(k[1].going_date,"No");
    strcpy(k[2].going_date,"No");
    strcpy(k[3].going_date,"No");
    strcpy(k[4].going_date,"No");
    strcpy(k[5].going_date,"No");
    strcpy(k[6].going_date,"No");
    strcpy(k[7].going_date,"No");
    strcpy(k[8].going_date,"No");
    strcpy(k[9].going_date,"No");
    strcpy(k[10].going_date,"No");
    strcpy(k[11].going_date,"No");

    for(int i=0 ;i<12 ; i++)
    {
        fwrite(&k[i],sizeof(room),1,fp1);
    }

    fclose(fp1);
}

void updatedbookingRoomTable()
{
    int i,j;
    room k[12];
    FILE *fp;
    FILE *fp2;
    numofRecords();
    cus s[z];
    fp=fopen("hotelRoomMenu.txt","r");
    fp2=fopen("customerInfoSave.txt","r");


    fread(s,sizeof(cus),z,fp2);
    fread(k,sizeof(room),12,fp);
    fclose(fp);
    fclose(fp2);
    for(i=0;i<12;i++)
    {
        for(j=0;j<z;j++)
        {
            if(k[i].room_number_staying==s[j].room_number)
            {
                strcpy(k[i].bookedOrNot,"Yes");
                k[i].booked_for_days=s[j].duration;
                strcpy(k[i].going_date,s[j].leaving_date);
                break;
            }
            else
            {
                strcpy(k[i].bookedOrNot,"No");
                k[i].booked_for_days=0;
                strcpy(k[i].going_date,"No");
            }
        }
    }

        fp=fopen("hotelRoomMenu.txt","w");
        fwrite(k,sizeof(room),12,fp);
        fclose(fp);

}


void mainbookingRoomTable()
{
    loadingFunction();
    system("CLS");
    decor();

    room k;
    FILE *fp;
    fp=fopen("hotelRoomMenu.txt","r");

    printf("\n\n\n\n\t---------------------------------------------------------------------------------------------------------------------------------------------\n");
    printf(" \tRoom Number             Room Type                 Price per day               Booked            Booked for[days]      Booked Until[dd/mm/yy] \n");
    printf("\t---------------------------------------------------------------------------------------------------------------------------------------------\n\n");
    while(fread(&k,sizeof(room),1,fp))
    {
        printf(" \t%d\t\t",k.room_number_staying);
        printf(" \t%s\t\t",k.room_type);
        printf(" \t%d\t\t",k.pricePerDay);
        printf(" \t%s\t\t",k.bookedOrNot);
        printf(" \t%d\t\t",k.booked_for_days);
        printf(" \t%s\t\t",k.going_date);

        printf("\n\n");
    }
    fclose(fp);

}

void BookAHotelRoom()
{
    int roomNo;

    printf("\n\n\t\t\t\t\t\t\t\t\tRoom number :");
    scanf("%d",&roomNo);
    cus c;
    FILE *fp;
    int found=0;
    fp=fopen("customerInfoSave.txt","r");

    while(fread(&c,sizeof(cus),1,fp))
    {
        if(c.room_number==roomNo)
        {
            found=1;
            printf("\n\n\t\t\t\t\t\t\t\t\tThe room is not available!!!\n\n");
            delayFunction();
            searchAgain();
            break;
        }
        else
        {
           found=0;
        }
     }

     if(found==0)
     {
        switch(roomNo)
            {
                case 101:
                case 102:
                case 103:
                case 201:
                case 202:
                case 203:
                case 301:
                case 302:
                case 303:
                case 401:
                case 402:
                case 501:
                    customerInfoGet();
                    searchAgain();
                    break;

                default:
                    printf("\n\n\t\t\t\t\t\t\t\t\tThere is no such room!!!\n\n");
                    delayFunction();
                    searchAgain();
                    break;
             }
      }
      fclose(fp);
}

void customerInfoGet()
{
    cus c;

    FILE *fp;
    fp=fopen("customerInfoSave.txt","a");

    //customer Info Input
    printf("\n\n\t\t\t\t\t\t\t\t\tEnter the informations mentioned below :\n\n");

    printf("\n\n\t\t\t\t\t\t\t\t\tRe enter the room number             : ");
    scanf("%d",&c.room_number);

    fflush(stdin);
    printf("\n\t\t\t\t\t\t\t\t\tName                                 : ");
    gets(c.name);

    printf("\n\t\t\t\t\t\t\t\t\tOccupation                           : ");
    fflush(stdin);
    scanf("%s",&c.occupation);

    printf("\n\t\t\t\t\t\t\t\t\tContact no.                          : (+880)");
    scanf("%d",&c.contact_no);

    printf("\n\t\t\t\t\t\t\t\t\tEmail address                        : ");
    fflush(stdin);
    scanf("%s",&c.email);

    printf("\n\t\t\t\t\t\t\t\t\tNationality                          : ");
    fflush(stdin);
    scanf("%s",&c.nationality);

    printf("\n\t\t\t\t\t\t\t\t\tDuration of stay                     : ");
    scanf("%d",&c.duration);

    printf("\n\t\t\t\t\t\t\t\t\tToday's date[dd/mm/yy]               : ");
    fflush(stdin);
    gets(c.todays_date);

    printf("\n\t\t\t\t\t\t\t\t\tThe day you will check out[dd/mm/yy] : ");
    fflush(stdin);
    gets(c.leaving_date);

    fwrite(&c, sizeof(cus),1,fp);

    printf("\n\n\t\t\t\t\t\t\t\t\t%d no. room is booked under %s for %d days!",c.room_number,c.name,c.duration);
    printf("\n\n\t\t\t\t\t\t\t\t\t\t\tEnjoy your stay!!!\n\n");

    fclose(fp);
}


void searchAgain()
{
    printf("\n\n");
    char ch;
    fflush(stdin);
    printf("\n\n\t\t\t\t\t\t\t\t\tDo you want to search again for rooms?[y/n] : ");
    scanf("%c",&ch);

    switch(ch)
    {
        case 'y':
            system("CLS");
            insertbookingRoomTable();
            updatedbookingRoomTable();
            mainbookingRoomTable();
            BookAHotelRoom();
        case 'n':
            displayOfCustomer();

        default:
            printf("\n\n\t\t\t\t\t\t\t\t\tInvalid Choice!\n");
            delayFunction();
            exitMenu();
    }
}

void checkOut()
{
    loadingFunction();
    system("CLS");
    decor();

    numofRecords();
    if(z!=0)
    {
        cus s;
        int roomNo,found=0;
        char choice2;
        FILE *fp1;
        FILE *fp2;

        fp1=fopen("customerInfoSave.txt","r");
        fp2=fopen("temp.txt","w");

        printf("\n\n\n\t\t\t\t\t\t\t\t\tEnter your room number :");
        scanf("%d",&roomNo);

        while(fread(&s,sizeof(cus),1,fp1))
        {
            if(roomNo==s.room_number)
            {
                found=1;
            }
            else
            {
                fwrite(&s,sizeof(cus),1,fp2);
            }
        }
        fclose(fp1);
        fclose(fp2);

        if(found==1)
        {

            fp1=fopen("customerInfoSave.txt","w");
            fp2=fopen("temp.txt","r");
            while(fread(&s,sizeof(cus),1,fp2))
            {
                fwrite(&s,sizeof(cus),1,fp1);
            }
            fclose(fp1);
            fclose(fp2);

            printf("\n\n\n\t\t\t\t\t\t\t\t\tSuccessfully Checked out from room number %d !\n",roomNo);
        }
        else
        {
            printf("\n\n\n\n\t\t\t\t\t\t\t\t\tNo record found!\n");
            delayFunction();
        }
    }

    else
    {
        printf("\n\n\n\n\t\t\t\t\t\t\t\t\tNo room is booked yet!\n");
    }


    exitWithoutDecor();
}


void updateRecord()
{
    numofRecords();

    if(z!=0)
    {
        loadingFunction();
        system("CLS");
        decor();

        cus c;
        FILE *fp,*fp1;
        int j,roomNo,found=0;

        fp=fopen("customerInfoSave.txt","r");
        fp1=fopen("Temporary.txt","w");

        printf("\n\n\t\t\t\t\t\t\t\t\tEnter the room number you want to update : ");
        scanf("%d",&roomNo);

        while(fread(&c,sizeof(cus),1,fp))
        {
            if(c.room_number==roomNo)
            {
                found=1;
                fflush(stdin);
                fflush(stdin);
                printf("\n\t\t\t\t\t\t\t\t\tName                                 : ");
                gets(c.name);

                printf("\n\t\t\t\t\t\t\t\t\tOccupation                           : ");
                fflush(stdin);
                scanf("%s",&c.occupation);

                printf("\n\t\t\t\t\t\t\t\t\tContact no.                          : (+880)");
                scanf("%d",&c.contact_no);

                printf("\n\t\t\t\t\t\t\t\t\tEmail address                        : ");
                fflush(stdin);
                scanf("%s",&c.email);

                printf("\n\t\t\t\t\t\t\t\t\tNationality                          : ");
                fflush(stdin);
                scanf("%s",&c.nationality);
            }
            fwrite(&c,sizeof(cus),1,fp1);
        }

        fclose(fp);
        fclose(fp1);

        if(found==1)
        {
            fp1=fopen("temporary.txt","r");
            fp=fopen("customerInfoSave.txt","w");

            while(fread(&c,sizeof(cus),1,fp1))
            {
                fwrite(&c,sizeof(cus),1,fp);
            }

            fclose(fp);
            fclose(fp1);

            printf("\n\n\t\t\t\t\t\t\t\t\tSuccessfully updated your information!\n");
        }
        else
        {
            printf("\n\n\n\n\t\t\t\t\t\t\t\t\tRecord not found!\n");
        }
    }

    else
    {
        printf("\n\n\n\n\t\t\t\t\t\t\t\t\tNo room is booked yet!.....So, unable to update any information!\n");
    }

    exitWithoutDecor();
}


void realBillMenu()
{
    numofRecords();
    cus s[z];
    bill e[12];
    FILE *fp,*fp2;

    fp=fopen("customerInfoSave.txt","r");
    fp2=fopen("Bill.txt","w");

    int found=0;
    int i,j;

    while(fread(s,sizeof(cus),z,fp))
    {
        for(j=0 ; j<z ; j++)
        {
            for(i=0 ; i<12 ; i++)
            {
                if(s[j].room_number==101 )
                {
                    found=1;
                    e[i].roomN=101;
                    strcpy(e[i].roomT,"Single(1A)");
                    e[i].pPd=500;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }
                else if(s[j].room_number==102)
                {
                    found=1;
                    e[i].roomN=102;
                    strcpy(e[i].roomT,"Single(1B)");
                    e[i].pPd=500;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }
                else if(s[j].room_number==103)
                {
                    found=1;
                    e[i].roomN=103;
                    strcpy(e[i].roomT,"Single(1C)");
                    e[i].pPd=500;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }
                else if(s[j].room_number==201)
                {
                    found=1;
                    e[i].roomN=201;
                    strcpy(e[i].roomT,"Single(1D)");
                    e[i].pPd=500;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }

                else if(s[j].room_number==202)
                {
                    found=1;
                    e[i].roomN=202;
                    strcpy(e[i].roomT,"Double(2A)");
                    e[i].pPd=800;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    break;
                }

                else if(s[j].room_number==203)
                {
                    found=1;
                    e[i].roomN=203;
                    strcpy(e[i].roomT,"Double(2B)");
                    e[i].pPd=800;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }

                else if(s[j].room_number==301)
                {
                    found=1;
                    e[i].roomN=301;
                    strcpy(e[i].roomT,"Double(2C)");
                    e[i].pPd=800;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }
                else if(s[j].room_number==302)
                {
                    found=1;
                    e[i].roomN=302;
                    strcpy(e[i].roomT,"Deluxe(3A)");
                    e[i].pPd=1500;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }

                else if(s[j].room_number==303)
                {
                    found=1;
                    e[i].roomN=303;
                    strcpy(e[i].roomT,"Deluxe(3B)");
                    e[i].pPd=1500;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }

                else if(s[j].room_number==401)
                {
                    found=1;
                    e[i].roomN=401;
                    strcpy(e[i].roomT,"Deluxe(3C)");
                    e[i].pPd=1500;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }
                else if(s[j].room_number==402)
                {
                    found=1;
                    e[i].roomN=402;
                    strcpy(e[i].roomT,"Suite(4A)");
                    e[i].pPd=3000;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }
                else if(s[j].room_number==501)
                {
                    found=1;
                    e[i].roomN=501;
                    strcpy(e[i].roomT,"Suite(4B)");
                    e[i].pPd=3000;
                    e[i].roomBill=e[i].pPd*s[j].duration;
                    e[i].foodBill=s[j].billTotalFood;
                    e[i].total=e[i].roomBill+e[i].foodBill;
                    fwrite(&e[i],sizeof(bill),1,fp2);
                    break;
                }
                else
                {
                    found=0;
                    printf("\n\t\t\t\t\t\t\t\t\tRecord is not available!");
                    break;
                }
            }
            if(found==0)
            {
                break;
            }
         }
    }
fclose(fp);
fclose(fp2);
}


void searchBill()
{
    loadingFunction();
    system("CLS");
    decor();

    numofRecords();

    if(z!=0)
    {
        bill e;
        realBillMenu();
        FILE *fp;
        fp=fopen("Bill.txt","r");

        int r,found=0;
        char name[20];

        printf("\n\n\t\t\t\t\t\t\t\t\tEnter room number to search bill :");
        scanf("%d",&r);

        printf("\n\t\t\t\t\t\t\t\t\tEnter name : ");
        fflush(stdin);
        gets(name);

        while(fread(&e,sizeof(bill),1,fp))
        {
           if(e.roomN==r)
           {
                found=1;
                printf("\n\n\n\n\t\t\t\t\t\t\t\t\t\t--------TOTAL BILL--------\n\n");
                printf("\n\t\t\t\t\t--------------------------------------------------------------------------------------------------------------\n");
                printf(" \t\t\t\t\tRoom Number            Room Type           Price per day             Room bill      Food bill        TotalBill \n");
                printf("\t\t\t\t\t--------------------------------------------------------------------------------------------------------------\n\n");
                printf("\t\t\t\t\t%d\t\t\t",e.roomN);
                printf("%s\t\t",e.roomT);
                printf("%d\t\t\t",e.pPd);
                printf("%d\t\t",e.roomBill);
                printf("%d\t\t",e.foodBill);
                printf("%d\t\t\t",e.total);
                printf("\n\t\t\t\t\t--------------------------------------------------------------------------------------------------------------\n");
                break;
           }

        }
        fclose(fp);

        if(found==0)
        {
            printf("\n\n\n\n\t\t\t\t\t\t\t\t\tThe room is not booked yet!.....Book room to search for bills!\n");
        }
    }

    else
    {
        printf("\n\n\n\n\t\t\t\t\t\t\t\t\tNo room is not booked yet!\n");
    }


    exitWithoutDecor();
}


void displayOfManager()
{
    loadingFunction();
    system("CLS");
    int choice1;
    fflush(stdin);
    decor();
    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");
    printf("\t\t\t\t\t\t\t\t\t1. Sign in\n");
    printf("\t\t\t\t\t\t\t\t\t2. Create new account\n");
    printf("\t\t\t\t\t\t\t\t\t3. Delete existing account\n");
    printf("\t\t\t\t\t\t\t\t\t4. Change password\n");
    printf("\t\t\t\t\t\t\t\t\t0. Exit manager login menu");
    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n");

    printf("\n\n\n\t\t\t\t\t\t\t\t\tEnter your choice: ");

    scanf("%d",&choice1);

    switch(choice1)
    {
    case 1:
        displayOfManager1();
        break;

    case 2:
        signup();
        break;

    case 3:
        delete_acc();
        break;

    case 4:
        update_pass();
        break;

    case 0:
        first();
        break;

    default:
        printf("\n\n\t\t\t\t\t\t\t\tYou have entered an invalid option. Press any key to try again");
        getch();
        displayOfManager();
    }
}

void signup()
{
    loadingFunction();
    system("CLS");
    int pin;
    char ch;
    fflush(stdin);
    decor();
    if (noOfRecords_pass()>=3)
    {
        printf("\n\n\n\n\t\t\t\t\t\t\t\t   All 3 managerial accounts have already been created!\n\n\n\n\t\t\t\t\t\t\t\t   Press any key to continue");
        getch();
        displayOfManager();
    }
    printf("\n\n\t\t\t\t\t\t\t\t\t\tFIRST ENTER PIN\n\n\n\t\t\t\t\t\t\t\t\t\t");
    scanf("%d",&pin);
    if (pin==1234)
    {
        printf("\n\n\t\t\t\t\t\t\t\t    Authentication is complete. Press any key to continue");
        getch();
        new_acc();
    }
    else
    {
        fflush(stdin);
        printf("\n\n\n\t\t\t\t\t\t\t\t\t\tWant to try again?[y/n]--: ");
        scanf("%c",&ch);
        switch(ch)
        {
        case 'y':
            signup();
            break;
        case 'n':
            displayOfManager();
            break;
        default:
            printf("\n\n\t\t\t\t\t\t\t\tYou have entered an invalid option. Press any key to try again");
            getch();
            signup();
        }
    }
    struct_pass(noOfRecords_pass());
}

void delete_acc()
{

    loadingFunction();
    char user[20];
    char pw[20];
    char ch;
    int flag=0,c;
    system("CLS");
    decor();
    if (noOfRecords_pass()==0)
    {
        printf("\n\n\n\n\t\t\t\t\t\t\tThere is no registered managerial account. Please sign up first using your PIN!");
        printf("\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\tPress any key to continue");
        getch();
        displayOfManager();
    }
    else
    {
        printf("\n\n\t\t\t\t\t\t\t\t\t\tDELETE ACCOUNT");
        printf("\n\n\n\n\t\t\t\t\t\t\t\t\t\tEnter user name: ");
        scanf("%s",&user);
        printf("\n\n\t\t\t\t\t\t\t\t\t\tEnter password: ");
        scanf("%s",&pw);
        c=noOfRecords_pass();
        FILE *fp=fopen("pass.txt","w");
        for (int i=0; i<c; i++)
        {
            if (strcmp(user,pass[i].uname)==0 && strcmp(pw,pass[i].pword)==0)
            {
                flag=1;
                system("CLS");
                decor();
                printf("\n\n\t\t\t\t\t\t\t\t\t\tDELETE ACCOUNT\n\n\n\n");
                printf("\t\t\t\t\t\t\t\t\t\tEnter user name: %s\n",user);
                printf("\n\n\t\t\t\t\t\t\t\t\t\tEnter password: ");
                for (int j=0; j<strlen(pw); j++)
                    printf("*");
            }
            else
                fprintf(fp,"%s %s\n",pass[i].uname,pass[i].pword);
        }
        fclose(fp);
        struct_pass(noOfRecords_pass());
        if (flag==0)
        {
            fflush(stdin);
            printf("\n\n\t\t\t\t\t\t\t\t\t\tWant to try again?[y/n]--: ");
            scanf("%c",&ch);
            switch(ch)
            {
            case 'y':
                delete_acc();
            case 'n':
                displayOfManager();
            default:
                printf("\n\n\t\t\t\t\t\t\t\t\tYou have entered an invalid option. Press any key to try again");
                getch();
                delete_acc();
            }
        }
        else
        {
            printf("\n\n\n\t\t\t\t\t\t\t\t\tEXISTING ACCOUNT SUCCESSFULLY DELETED!!!!!\n");
            printf("\n\n\n\t\t\t\t\t\t\t\t\t\tPress any key to continue");
            getch();
            displayOfManager();
        }
    }
}

void update_pass()
{

    loadingFunction();
    char user[20];
    char pw[20];
    char ch;
    int flag=0,c,x;
    system("CLS");
    decor();
    if (noOfRecords_pass()==0)
    {
        printf("\n\n\n\n\t\t\t\t\t\t\tThere is no registered managerial account. Please sign up first using your PIN!");
        printf("\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\tPress any key to continue");
        getch();
        displayOfManager();
    }
    else
    {
        printf("\n\n\t\t\t\t\t\t\t\t\t\tCHANGE PASSWORD");
        printf("\n\n\n\n\t\t\t\t\t\t\t\t\t\tEnter user name: ");
        scanf("%s",&user);
        printf("\n\n\t\t\t\t\t\t\t\t\t\tEnter current password: ");
        scanf("%s",&pw);
        c=noOfRecords_pass();
        FILE *fp=fopen("pass.txt","w");
        for (int i=0; i<c; i++)
        {
            if (strcmp(user,pass[i].uname)==0 && strcmp(pw,pass[i].pword)==0)
            {
                flag=1;
                printf("h");
                system("CLS");
                decor();
                printf("\n\n\t\t\t\t\t\t\t\t\t\tCHANGE PASSWORD\n\n\n\n");
                printf("\t\t\t\t\t\t\t\t\t\tEnter user name: %s\n",user);
                printf("\n\n\t\t\t\t\t\t\t\t\t\tEnter current password: ");
                for (int j=0; j<strlen(pw); j++)
                    printf("*");
                printf("\n\n\n\n\t\t\t\t\t\t\t\t\t\tEnter new password: ");
                scanf("%s",&pass[i].pword);
                fprintf(fp,"%s %s\n",pass[i].uname,pass[i].pword);
                x=i;
            }
            else
                fprintf(fp,"%s %s\n",pass[i].uname,pass[i].pword);
        }
        fclose(fp);
        struct_pass(noOfRecords_pass());
        if (flag==0)
        {
            fflush(stdin);
            printf("\n\n\t\t\t\t\t\t\t\t\t\tWant to try again?[y/n]--: ");
            scanf("%c",&ch);
            switch(ch)
            {
            case 'y':
                update_pass();
            case 'n':
                displayOfManager();
            default:
                printf("\n\n\t\t\t\t\t\t\t\t\tYou have entered an invalid option. Press any key to try again");
                getch();
                update_pass();
            }
        }
        else
        {
            system("CLS");
            decor();
            printf("\n\n\t\t\t\t\t\t\t\t\t\tCHANGE PASSWORD\n\n\n\n");
            printf("\t\t\t\t\t\t\t\t\t\tEnter user name: %s\n",user);
            printf("\n\n\t\t\t\t\t\t\t\t\t\tEnter current password: ");
            for (int j=0; j<strlen(pw); j++)
                printf("*");
            printf("\n\n\n\n\t\t\t\t\t\t\t\t\t\tEnter new password: ");
            for (int j=0; j<strlen(pass[x].pword); j++)
                printf("*");
            printf("\n\n\n\t\t\t\t\t\t\t\t\tACCOUNT PASSWORD SUCCESSFULLY CHANGED!!!!!\n");
            printf("\n\n\n\t\t\t\t\t\t\t\t\t\tPress any key to continue");
            getch();
            displayOfManager();
        }
    }
}

void displayOfManager1()
{

    loadingFunction();
    char pw[20];
    char ch;
    int flag=0;
    system("CLS");
    decor();
    if (noOfRecords_pass()==0)
    {
        printf("\n\n\n\n\t\t\t\t\t\t\tThere is no registered managerial account. Please sign up first using your PIN!");
        printf("\n\n\n\n\n\n\t\t\t\t\t\t\t\t\t\tPress any key to continue");
        getch();
        displayOfManager();
    }
    else
    {
        printf("\n\n\t\t\t\t\t\t\t\t\t\tSIGN IN\n\n\n\n");
        printf("\t\t\t\t\t\t\t\t\t\tEnter user name: ");
        scanf("%s",&user);
        printf("\n\n\t\t\t\t\t\t\t\t\t\tEnter password: ");
        scanf("%s",&pw);
        for (int i=0; i<noOfRecords_pass(); i++)
        {
            if (strcmp(user,pass[i].uname)==0 && strcmp(pw,pass[i].pword)==0)
            {
                flag=1;
                printf("h");
                system("CLS");
                decor();
                printf("\n\n\t\t\t\t\t\t\t\t\t\tSIGNED IN\n\n\n\n");
                printf("\t\t\t\t\t\t\t\t\t\tEnter user name: %s\n",user);
                printf("\n\n\t\t\t\t\t\t\t\t\t\tEnter password: ");
                for (int j=0; j<strlen(pw); j++)
                    printf("*");
                printf("\n\n\n\n\t\t\t\t\t\t\t\t\tLOGIN SUCCESSFUL, WELCOME BACK %s!!!!!\n",user);
                printf("\n\n\n\t\t\t\t\t\t\t\t\t\tPress any key to continue");
                getch();
                displayman2();
            }
            else
                continue;
        }
        if (flag==0)
        {
            fflush(stdin);
            printf("\n\n\t\t\t\t\t\t\t\t\t\tWant to try again?[y/n]--: ");
            scanf("%c",&ch);
            switch(ch)
            {
                case 'y':
                    displayOfManager1();
                case 'n':
                    displayOfManager();
                default:
                    printf("\n\n\t\t\t\t\t\t\t\t\tYou have entered an invalid option. Press any key to try again");
                    getch();
                    displayOfManager1();
            }
        }
    }

}

void new_acc()
{
    loadingFunction();
    char user[100];
    char pw[100];
    FILE *fp=fopen("pass.txt","a");
    system("CLS");
    decor();
    printf("\n\n\t\t\t\t\t\t\t\t\t\tSIGN UP\n\n\n\n");
    printf("\t\t\t\t\t\t\t\t\t\tEnter user name: ");
    scanf("%s",&user);
    printf("\n\n\t\t\t\t\t\t\t\t\t\tEnter password: ");
    scanf("%s",&pw);
    fprintf(fp,"%s ",user);
    fprintf(fp,"%s\n",pw);
    system("CLS");
    decor();
    printf("\n\n\t\t\t\t\t\t\t\t\t\tSIGNED UP!!!!!\n\n\n\n");
    printf("\t\t\t\t\t\t\t\t\t\tEnter user name: %s\n",user);
    printf("\n\n\t\t\t\t\t\t\t\t\t\tEnter password: ");
    for (int j=0; j<strlen(pw); j++)
        printf("*");
    printf("\n\n\n\n\t\t\t\t\t\t\t\t\t     NEW ACCOUNT CREATED SUCCESSFULLY!!!!!\n");
    fclose(fp);
    struct_pass(noOfRecords_pass());
    printf("\n\n\n\t\t\t\t\t\t\t\t\t\tPress any key to continue");
    getch();
    displayOfManager();
}

void displayman2()
{
    loadingFunction();
    system("CLS");
    decor();

    int ch;
    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");
    printf("\t\t\t\t\t\t\t\t\t1. Check all customer's data\n");
    printf("\t\t\t\t\t\t\t\t\t2. Delete a customer's data\n");
    printf("\t\t\t\t\t\t\t\t\t3. Search for a customer's data\n");
    printf("\t\t\t\t\t\t\t\t\t4. Check all customer's bills\n");
    printf("\t\t\t\t\t\t\t\t\t5. Exit\n");
    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");

    printf("\n\n\n\t\t\t\t\t\t\t\t\tEnter your choice: ");
    scanf("%d",&ch);


    switch(ch)
    {
        case 1:
            checkSales();
            break;

        case 2:
            checkOut();
            break;

        case 3:
            searchDataFromFile();
            break;

        case 4:
            AllBill();
            break;

        case 5:
            first();
            break;

        default:
            printf("\n\n\t\t\t\t\t\t\t\t\tInvalid choice!");
            delayFunction();
            exitMenu();
            break;


    }
}

void numofRecords()
{
    cus c;
    FILE *fp;
    char ch;
    fp=fopen("customerInfoSave.txt","r");

    while(1)
    {
        ch=fgetc(fp);
        if(ch==EOF)
        {
            break;
        }

        else if(ch=='\0')
        {
            z=0;
            break;
        }

        else
        {
            fseek(fp,0,SEEK_END);
            z=ftell(fp)/sizeof(cus);
        }
    }
    fclose(fp);
}


void checkSales()
{
    loadingFunction();
    system("CLS");
    decor();

    int found=0;
    cus e;
    FILE *fp;
    fp=fopen("customerInfoSave.txt","r");

    numofRecords();
    printf("\n\t\t\t\t\t\t\t\t\tNumber of records  : %d\n",z);

    while(fread(&e,sizeof(cus),1,fp))
    {
        found=1;
        printf("\n\n");
        printf("\t\t\t\t\t\t\t\t\t==============================================\n");

        printf("\t\t\t\t\t\t\t\t\tRoom number        : %d\n",e.room_number);
        printf("\t\t\t\t\t\t\t\t\tName               : %s\n",e.name);
        printf("\t\t\t\t\t\t\t\t\tOccupation         : %s\n",e.occupation);
        printf("\t\t\t\t\t\t\t\t\tContact number     : +880%d\n",e.contact_no);
        printf("\t\t\t\t\t\t\t\t\tEmail ID           : %s\n",e.email);
        printf("\t\t\t\t\t\t\t\t\tNationality        : %s\n",e.nationality);
        printf("\t\t\t\t\t\t\t\t\tDuration of stay   : %d\n",e.duration);
        printf("\t\t\t\t\t\t\t\t\tDate of Check in   : %s\n",e.todays_date);
        printf("\t\t\t\t\t\t\t\t\tDate of Check out  : %s\n",e.leaving_date);

        printf("\t\t\t\t\t\t\t\t\t==============================================\n");


    }
    fclose(fp);

    if(found==0)
    {
        printf("\n\n\n\t\t\t\t\t\t\t\t\tNo Sales yet!!!\n\n");
    }

    exitWithoutDecor();

}


void searchDataFromFile()
{
    loadingFunction();
    system("CLS");
    decor();

    numofRecords();

    if(z!=0)
    {
        cus s;
        FILE *fp;
        fp=fopen("customerInfoSave.txt","r");

        int r,found=0;
        char name[20];

        printf("\n\n\t\t\t\t\t\t\t\t\tEnter room number to search :");
        scanf("%d",&r);

        printf("\n\n\t\t\t\t\t\t\t\t\tEnter name : ");
        fflush(stdin);
        gets(name);

        while(fread(&s,sizeof(cus),1,fp))
        {
            if(s.room_number==r)
            {
                found=1;
                printf("\n\n\n\n\n\t\t\t\t\t\t\t\t\tDATA FOUND!\n\n\n\n\n");

                printf("\t\t\t\t\t\t\t\t\tName               : %s\n",s.name);
                printf("\t\t\t\t\t\t\t\t\tOccupation         : %s\n",s.occupation);
                printf("\t\t\t\t\t\t\t\t\tContact number     : +880%d\n",s.contact_no);
                printf("\t\t\t\t\t\t\t\t\tEmail ID           : %s\n",s.email);
                printf("\t\t\t\t\t\t\t\t\tNationality        : %s\n",s.nationality);
                printf("\t\t\t\t\t\t\t\t\tRoom number        : %d\n",s.room_number);
                printf("\t\t\t\t\t\t\t\t\tDuration of stay   : %d\n",s.duration);
                printf("\t\t\t\t\t\t\t\t\tDate of Check in   : %s\n",s.todays_date);
                printf("\t\t\t\t\t\t\t\t\tDate of Check out  : %s\n",s.leaving_date);

                searchAgainForData();
                break;
            }
            else
            {
                found=0;
            }
        }
        if(found==0)
        {
            printf("\n\n\n\n\t\t\t\t\t\t\t\t\tThe room is not booked yet!.....No records available!\n");
            delayFunction();
            searchAgainForData();
        }

       fclose(fp);
    }

    else
    {
        printf("\n\n\n\n\t\t\t\t\t\t\t\t\tNo room is not booked yet!.....No records available!\n");
    }

   exitWithoutDecor();
}

void searchAgainForData()
{
    char ch;
    fflush(stdin);
    printf("\n\n\t\t\t\t\t\t\t\t\tDo you want to search again for data?[y/n] : ");
    scanf("%c",&ch);

    switch(ch)
    {
        case 'y':
            system("CLS");
            searchDataFromFile();
        case 'n':
            system("CLS");
            displayman2();

        default:
            printf("\n\n\t\t\t\t\t\t\t\t\tInvalid choice!");
            delayFunction();
            delayFunction();
            exitMenu();
    }
}


void AllBill()
{

    loadingFunction();
    system("CLS");
    decor();


    numofRecords();

    if(z!=0)
    {
        realBillMenu();
        FILE *fp2;

        bill f;

        fp2=fopen("Bill.txt","r");

        printf("\n\n\n\n\t\t\t\t\t\t\t\t\t----------TOTAL BILL----------\n\n");
        printf("\n\t\t\t----------------------------------------------------------------------------------------------------------------------\n");
        printf(" \t\t\tRoom Number            Room Type            Price per day          Room bill        Food bill        TotalBill \n");
        printf("\t\t\t----------------------------------------------------------------------------------------------------------------------\n\n");


        while(fread(&f,sizeof(bill),1,fp2))
        {
            printf("\t\t\t%d\t\t\t",f.roomN);
            printf("%s\t\t",f.roomT);
            printf("%d\t\t\t",f.pPd);
            printf("%d\t\t",f.roomBill);
            printf("%d\t\t",f.foodBill);
            printf("%d\t\t\t",f.total);
            printf("\n\t\t\t----------------------------------------------------------------------------------------------------------------------\n\n");
        }

        fclose(fp2);

    }

    else
    {
        printf("\n\n\t\t\t\t\t\t\t\tNo room is booked till now!\n\n");
    }

    exitWithoutDecor();
}


void aboutProject()
{
    loadingFunction();
    system("CLS");
    decor();


    int ch;
    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");
    printf("\t\t\t\t\t\t\t\t\t1. Information of group members\n\n");
    printf("\t\t\t\t\t\t\t\t\t2. Brief description of our project\n\n");
    printf("\t\t\t\t\t\t\t\t\t0. Back\n");
    printf("\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");

    printf("\n\n\n\t\t\t\t\t\t\t\t\tEnter your choice : ");
    scanf("%d",&ch);

    switch(ch)
    {
        case 1:
            aboutGroupMembers();
            break;

        case 2:
            loadingFunction();
            system("CLS");
            decor();
            printf("\n\n\n\n\n\n\t\t\t\t\t\t\t\t\tThis project is about a Hotel Management system.\n\n");
            printf("\n\t\t\t\t\t\t\t\tThe hotel management system has two main users: customers and managers.\n");
            printf("\n\t\t\t\t\t\tCustomers can book their desired room,check the room availability,order food,check their bills and also can check out.\n");
            printf("\n\t\t\t\t\tManagers can create and delete their accounts,change account passwords,search for all customer's data and delete a customer's information\n");
            exitWithoutDecor();
            break;

        case 0:
            first();
            break;

        default:
            printf("\n\n\t\t\t\t\t\t\t\t\tInvalid choice!");
            delayFunction();
            exitMenu();
            break;
    }
}



void aboutGroupMembers()
{
    loadingFunction();
    system("CLS");
    decor();

    int c;

    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");
    printf("\t\t\t\t\t\t\t\t\t1. Aziza Zaman Sadia\n");
    printf("\t\t\t\t\t\t\t\t\t2. Nabiha Tahsin\n");
    printf("\t\t\t\t\t\t\t\t\t3. Jannatul Ferdousi\n");
    printf("\t\t\t\t\t\t\t\t\t0. Back\n");
    printf("\n\n\t\t\t\t\t\t\t\t\t-----------------------------------\n\n");

    printf("\n\n\n\t\t\t\t\t\t\t\t\tEnter your choice: ");
    scanf("%d",&c);

    char ch=1;

    switch(c)
    {
        case 1:
            loadingFunction();
            system("CLS");
            decor();
            printf("\n\n\n\n\n");
            printf("\t\t\t\t\t\t\t\t\tName         : Aziza Zaman Sadia\n");
            printf("\t\t\t\t\t\t\t\t\tID           : 2231603642\n");
            printf("\n\n\n\n\t\t\t\t\t\t\t\t\tAziza is charismatic,active and super nice.\n\t\t\t\t\t\t\t\t\t(Maybe a little intelligent as well. Who knows!%c). \n\t\t\t\t\t\t\t\t\tShe talks too much but makes everyone feel included!\n\t\t\t\t\t\t\t\t\tOverall she is such an amazing soul. \n\t\t\t\t\t\t\t\t\tMashaallah to her! %c\n",ch,ch);
            exitWithoutDecor();
            break;

        case 2:
            loadingFunction();
            system("CLS");
            decor();
            printf("\n\n\n\n\n");
            printf("\t\t\t\t\t\t\t\t\tName         : Nabiha Tahsin\n");
            printf("\t\t\t\t\t\t\t\t\tID           : 2233353642\n");
            printf("\n\n\n\n\t\t\t\t\t\t\t\t\tNabiha is always wearing a mask!\n\t\t\t\t\t\t\t\t\tShe is too intelligent to handle!\n\t\t\t\t\t\t\t\t\tNo one can stop her from talking if she starts to do so\n\t\t\t\t\t\t\t\t\tOverall she is such an amazing soul. \n\t\t\t\t\t\t\t\t\tMashaallah to her! %c\n",ch);
            exitWithoutDecor();
            break;

        case 3:
            loadingFunction();
            system("CLS");
            decor();
            printf("\n\n\n\n\n");
            printf("\t\t\t\t\t\t\t\t\tName         : Jannatul Ferdousi\n");
            printf("\t\t\t\t\t\t\t\t\tID           : 2232849642\n");
            printf("\n\n\n\n\t\t\t\t\t\t\t\t\tJannat doesn't talk much!\n\t\t\t\t\t\t\t\t\tSo we don't know much about her! %c \n\t\t\t\t\t\t\t\t\tShe is such an amazing soul. \n\t\t\t\t\t\t\t\t\tMashaallah to her! %c\n",ch,ch);
            exitWithoutDecor();
            break;

        case 0:
            first();
            break;

        default:
            printf("\n\n\n\n\n\n\t\t\t\t\t\t\t\t\tInvalid choice!");
            delayFunction();
            exitMenu();
            break;
    }
}

