#include<stdio.h> 
int main(){
    int number=47;
    int guess, attemps=5;

    printf("-------------------Number Guessing Game-----------------\n");
    printf("Guess the secret number. You have %d attemps.\n",attemps);



    for (int i=1; i<=attemps; i++){
        printf("Enter your guess: ");
        scanf("%d",&guess);

        if(guess==number){
            printf("\n\nCorrect! , You Win.");
            return 0;
        }else if(guess>number){
            
            printf("The number is less than %d \n",guess);
        }else{
             
            printf("The number is greater than %d \n",guess);
        }
      
        printf("Remaining Attempts: %d\n\n", attemps-i);
    }

      printf("Out of Attempts ! You Lose.\n");
      printf("The number was %d\n",number);





    return 0;
}