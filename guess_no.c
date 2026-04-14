#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    int choice,max,attempt,number,guess;
    int min=1;
    int chances;
    int scoore;
     srand(time(0));
    do
    {
    printf("WELCOME\n ");
    printf("YOU CAN GUESS A NUMBER BLW 1 TO 100\n 🤔");
    printf("difficulty level :- \n");
    printf(" 1 FOR EASY (1 TO 50 , 7 CHANCES)\n😏");
    printf(" 2 FOR MEDIUM (1 TO 50 , 5 CHANCES)\n😁");
    printf(" 3 FOR HARD (1 TO 50 , 3 CHANCES)\n😠");
    printf(" CHOOSE THE DIFFICULTY LEVEL\n");
    scanf("%d",&choice);

    switch(choice){
        case 1:
        max=50,chances=7;
        break;
        case 2:
        max=50,chances=5;
        break;
        case 3:
        max=50,chances=3;
        break;
        case 4:
        printf("BAD LUCK TRY AGAIN.... 🤦‍♀️ \n");
        return 0;
        default:

        printf("iNVALID CHOICE PLEASE TRY AGAIN\n 😕");
       continue;
    }
   
    number=(rand()%max)+1;
    attempt=0; 
    scoore=100;

    printf("\n YOU HAVE  CHOOSE %d to %d numbers\n ", min,max);
    printf( "YOU HAVE %d CHANCES\n ",chances);


while(attempt<chances){

    printf("PLEASE ENTER YOUR GUESSING NO OR ENTER -1 FOR OUIT\n");
    scanf("%d",&guess);
    if(guess==-1){
        printf("your are quitting the game %d \n 😭 ",number);
     
        break; }
    attempt++;
    if(guess==number){
        printf("CORRECT ! GUESSING NUMBER %d\n 😜🥳💃💃💃🎉🎊🎊",number);
         printf("your scoore is %d \n ",scoore-(attempt*10)    );
         break;
    }
    else if(guess<number){
        printf("TOO LESS TRY AGAIN \n 👀");
    }
    else{
        printf("TOO HIGH TRY AGAIN\n 👀");
    }
    if(attempt==chances){
        printf("GAME OVER NO MORE CHANCES\n %d 😟😟😟",number);
    }
}
 } while (choice != 4);
    return 0;

}
