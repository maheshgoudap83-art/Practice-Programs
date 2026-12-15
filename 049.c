/*
Assume first day is 'Sunday', then second day will be 'Monday' and so on.
If first day is 'Monday' then the second day will be 'Tuesday' and so on.
*/

#include <stdio.h>

int main()
{
    int n, start_day, day;

    printf("Enter the value of 'n' : ");
    scanf("%d", &n);

    if (n < 1 || n > 365)
    {
        printf("Error: Invalid Input, n value should be > 0 and <= 365");
        return 0;
    }

    printf("Choose First Day :\n");
    printf("1. Sunday\n");
    printf("2. Monday\n");
    printf("3. Tuesday\n");
    printf("4. Wednesday\n");
    printf("5. Thursday\n");
    printf("6. Friday\n");
    printf("7. Saturday\n");

    printf("Enter the option to set the first day : ");
    scanf("%d", &start_day);

    if (start_day < 1 || start_day > 7)
    {
        printf("Error: Invalid input, first day should be > 0 and <= 7");
        return 0;
    }

    day = (start_day + n - 1) % 7;

    if (day == 0)
        day = 7;

    switch(day)
    {
        case 1:
            printf("The day is Sunday");
            break;

        case 2:
            printf("The day is Monday");
            break;

        case 3:
            printf("The day is Tuesday");
            break;

        case 4:
            printf("The day is Wednesday");
            break;

        case 5:
            printf("The day is Thursday");
            break;

        case 6:
            printf("The day is Friday");
            break;

        case 7:
            printf("The day is Saturday");
            break;
    }

    return 0;
}