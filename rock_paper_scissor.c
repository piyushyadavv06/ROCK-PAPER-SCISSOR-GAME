#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, computerChoice;

    // Seed the random number generator
    srand(time(0));

    printf("Rock Paper Scissors Game\n");
    printf("1. Rock\n");
    printf("2. Paper\n");
    printf("3. Scissors\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &userChoice);

    // Generate computer choice (1-3)
    computerChoice = (rand() % 3) + 1;  

    // Display choices
    if (userChoice == 1) printf("You chose: Rock\n");
    else if (userChoice == 2) printf("You chose: Paper\n");
    else if (userChoice == 3) printf("You chose: Scissors\n");
    else {
        printf("Invalid choice!\n");
        return 0;
    }

    if (computerChoice == 1) printf("Computer chose: Rock\n");
    else if (computerChoice == 2) printf("Computer chose: Paper\n");
    else printf("Computer chose: Scissors\n");

    // Determine winner
    if (userChoice == computerChoice) {
        printf("It's a tie!\n");
    } 
    else if ((userChoice == 1 && computerChoice == 3) ||
             (userChoice == 2 && computerChoice == 1) ||
             (userChoice == 3 && computerChoice == 2)) {
        printf("You win!\n");
    } 
    else {
        printf("Computer wins!\n");
    }

    return 0;
}
