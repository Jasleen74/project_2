/*Snake, water, gun or rock, paper, scissors is a game most of us have played during school time. (I sometimes play it even now).
Write a C program capable of playing this game with you.
Your program should be able to print the result after you choose snake/water or gun.*/


#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() {
    srand(time(0));

    int player ;
    int computer = rand() %3;

    printf("enter 0 for rock , 1 for paper and 2 for scissors  : ");
     scanf("%d", &player);
    printf("Computer chose %d\n", computer);

    if ((player == 1 && computer == 0 ) ||
        (player == 2 && computer == 1) ||
        (player == 0 && computer == 2 ) )
        {
             printf("You won !! ");
        }
        
        else {
        printf("Computer won !!");
    };

 return 0;
}