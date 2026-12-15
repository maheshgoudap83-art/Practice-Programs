//Emertxee Programs
/*
Prompt the user to enter a numeric score.
Determine the corresponding grade based on the following ranges:
A: 90-100
B: 80-89
C: 70-79
D: 60-69
F: Below 60
Display the calculated grade to the user.
*/

#include <stdio.h>

int main()
{
    int score;

    printf("Enter the score: ");
    scanf("%d", &score);

    if (score >= 90 && score <= 100)
    {
        printf("Your grade is A");
    }
    else if (score >= 80)
    {
        printf("Your grade is B");
    }
    else if (score >= 70)
    {
        printf("Your grade is C");
    }
    else if (score >= 60)
    {
        printf("Your grade is D");
    }
    else
    {
        printf("Your grade is F");
    }

    return 0;
}