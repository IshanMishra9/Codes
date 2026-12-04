#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int guess;
    srand(time(NULL));
    int number = rand()%100 + 1;
    int attempt = 0;
    printf("WELCOME TO ISHU PRESENTS\nGUESS THE NUMBER\n");
    printf("===========================================================\n");
    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        if(guess == number){
            printf("guess is correct\n");
            printf("===========================================================\n");
            attempt += 1;
            printf("Number of attempt taken: %d", attempt);
        }else if(guess > number){
            printf("guess is too high\n");
            printf("===========================================================\n");
            attempt += 1;
        }else if(guess < number){
            printf("guess is too low\n");
            printf("===========================================================\n");
            attempt +=1;
        }
    }while(guess != number);

}
