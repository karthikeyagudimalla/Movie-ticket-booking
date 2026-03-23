#include <stdio.h>
void movies();
void main()
{
    char a[20]="Warangal";
    char b[20]="Hanumakonda";
    char c[20]="Kazipet";
    char d[20]="Hyderabad";
    char e[20]="Secundrabad"; 

    char f[20]="PVR Cinemas";
    char g[20]="Asian Gemini";
    char h[20]="Ashoka Threatre";
    char j[20]="Radika Threatre";
    char k[20]="Sudarshan 70mm";
    char l[20]="Bhavani Theatre";
    char m[20]="Prasad Multipelx";
    char o[20]="INOX";
    char p[20]="Jagadamba Threatre";
    char q[20]="Sandhya 70 mm";
    char s[20]="Asian Sridevi";
    char t[20]="Radhika Theatre";
    char u[30]="Ram & Lakshman Theatre";
    char date[11];
    int i;
    printf("Enter the date(DD/MM/YYYY)\n");
    scanf("%s",&date);
    printf("<-----------Movie Ticket Booking Application------------>\n");
    printf("City Index      City Name\n");
    printf("----------      ---------\n");
    printf("     1          %s\n     2          %s\n     3          %s\n     4          %s\n     5          %s\n",a,b,c,d,e);
    int n;
printf("Enter the City Index of your city\n");
scanf("%d",&n);
    if(n==1){
        printf("Threatres in Warangal are..\n");
         printf(" Theatre Index     Theatre Name\n");
        printf("-------------       ----------- \n");
        printf("      1              %s\n      2              %s\n      3              %s\n      4              %s \n ",f,g,t,u);
    }
        else if(n==2){
        printf("Theatres in Hanumakonda are..\n");
         printf(" Theatre Index     Theatre Name\n");
        printf("-------------       ----------- \n");
        printf("      1              %s\n      2              %s\n      3              %s\n",h,s,f);
        }
        else if(n==3){
        printf("Theatres in Kazipet are..\n");
         printf(" Theatre Index     Theatre Name\n");
        printf("-------------       ----------- \n");
        printf("      1              %s\n      2              %s\n",l,f);
        }
        else if(n==4){
        printf("Theatres in Hyderabad are..\n");
         printf(" Theatre Index     Theatre Name\n");
        printf("-------------       ----------- \n");
        printf("      1              %s\n      2              %s\n      3              %s\n      4              %s\n      5              %s\n      6              %s\n",f,k,m,o,p,q);
        }
        else if(n==5){
        printf("Theatres in Secundrabad are..\n");
         printf(" Theatre Index     Theatre Name\n");
        printf("-------------       ----------- \n");
        printf("      1              %s\n      2              %s\n      3              %s\n      4              %s\n      5              %s\n      6              %s\n",f,k,m,o,p,q);
        }
        else 
        printf("Please enter valid City Index\n");
        int thtre;
        printf("Enter the Theatre Index of the Theatre in Which you wish to watch the movie\n");
        scanf("%d",&thtre);
        movies();
        int mvie;
        printf("enter the movie index of the movie you wish to watch\n");
        scanf("%d",&mvie);
        int tkts,shwtmng,ctgry;
        printf("Enter the number of tickets\n",tkts);
        scanf("%d",&tkts);
        printf("select the show timing\n");
        printf("Index      Show Timing\n");
        printf("-----      -----------\n");
        printf("  1         Morning Show\n  2         Matinee\n  3         First Show\n  4         Second Show\n");
        printf("enter the index of the Show Timing\n");
        scanf("%d",&shwtmng);
        printf("Select the category of seats\n");
        printf("Index      Category\n");
        printf("-----      --------\n");
        printf("  1         Lower Class\n  2         Middle Class\n  3         Balcony\n");
        printf("enter the index of the category\n");
        scanf("%d",&ctgry);
        float price[20]={100,175,250};

        printf("<--------Movie Ticket Booking Application--------->\n");
        printf("                 Transaction Details\n");
        printf("                ---------------------\n");
        if(n==1)
        printf("City name :         Warangal\n");
        else if(n==2)
        printf("City name :         Hanumakonda\n");
         else if(n==3)
        printf("City name :         Kazipet\n");
         else if(n==4)
        printf("City name :         Hyderabad\n");
         else if(n==5)
        printf("City name :         Secundrabad\n");
        else
        printf("City Name :         -------------\n");

        if(n==1){
        if(thtre==1)
        printf("Theatre Name :      PVR Cinemas\n");
        else if(thtre==2)
        printf("Theatre Name :      Asian Gemini\n");
        else if(thtre==3)
        printf("Theatre Name :      Radhika Theatre\n");
        else if(thtre==4)
        printf("Theatre Name :      Ram & Lakshman Theatre\n");
        }
        else if(n==2){
        if(thtre==1)
        printf("Theatre Name :      Ashoka Theatre\n");
        else if(thtre==2)
        printf("Theatre Name :      Asian Sridevi\n");
        else if(thtre==3)
        printf("Theatre Name :      PVR Cinemas\n");
        }
        else if(n==3){
            if(thtre==1)
        printf("Theatre Name :      Bhavani Theatre\n");
        else if(thtre==2)
        printf("Theatre Name :      PVR Cinemas\n");
        }
        else if(n==4){
            if(thtre==1)
        printf("Theatre Name :      PVR Cinemas\n");
        else if(thtre==2)
        printf("Theatre Name :      Sudarshan Theatre\n");
        else if(thtre==3)
        printf("Theatre Name :      Prasad Multiplex\n");
        else if(thtre==4)
        printf("Theatre Name :      INOX\n");
        else if(thtre==5)
        printf("Theatre Name :      Jagadamba Threatre\n");
        else if(thtre==6)
        printf("Theatre Name :      Sandhya 70mm\n");
        }
        else if(n==5){
            if(thtre==1)
        printf("Theatre Name :      PVR Cinemas\n");
        else if(thtre==2)
        printf("Theatre Name :      Sudarshan Theatre\n");
        else if(thtre==3)
        printf("Theatre Name :      Prasad Multiplex\n");
        else if(thtre==4)
        printf("Theatre Name :      INOX\n");
        else if(thtre==5)
        printf("Theatre Name :      Jagadamba Threatre\n");
        else if(thtre==6)
        printf("Theatre Name :      Sandhya 70mm\n");
        }
        else {
        printf("Theatre Name :      -----------------\n");
        }
        if(ctgry==1)
        printf("Category :          Lower Class\n");
        else if(ctgry==2)
        printf("Category :          Middle Class\n");
        else if(ctgry==3)
        printf("Category :          Balcony\n");
        else
        printf("Category :          --------\n");

        printf("Date :              %s\n",date); 

        if(shwtmng==1)
        printf("Show :              Morning Show\n");
        else if (shwtmng==2)
        printf("Show :              Matinee\n");
        else if(shwtmng==3)
        printf("Show :              First Show\n");
        else if(shwtmng==4)
        printf("Show :              Second Show\n");
        else 
        printf("Show :              -----------\n");

        printf("No.of Tickets :     %d\n",tkts);

        if(ctgry==1)
        printf("Ticket Price :      %.2f\n",price[0]);
       else if(ctgry==2)
        printf("Ticket Price :      %.2f\n",price[1]);
       else if(ctgry==3)
        printf("Ticket Price :      %.2f\n",price[2]);
        else 
        printf("Ticket Price :      -----\n");

        float tktrate;
        if(ctgry==1)
        tktrate = tkts*price[0];
       else if(ctgry==2)
        tktrate = tkts*price[1];
       else if(ctgry==3)
        tktrate = tkts*price[2];
        else
        tktrate=0;

        printf("Total Amount :      %.2f\n",tktrate);

        float discount;
        discount=(5*tktrate)/100;

        printf("Discount(5%) :      %.2f\n",discount);

        printf("Voucher Claim :     0.00\n");
        printf("                    ----------------\n");
        printf("Net Amount :        %.2f\n",tktrate-discount);
        printf("----------------------------------------\n");

    }

void movies()
{
    char a[20]="Kalki 2";
    char b[20]="Jai Hanuman";
    char c[30]="Salaar: Shourynga Parvam";
    char d[20]="Sprit";
    char e[20]="Varanasi";
    char f[20]="Dragon";
    printf("<--------------MOVIES-------------->\n");
    printf("Movie Index        Movie Name\n");
    printf("-----------        ----------\n");
    printf("     1             %s\n     2             %s\n     3             %s\n     4             %s\n     5             %s\n     6             %s\n",a,b,c,d,e,f);
}