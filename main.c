
#include <stdio.h>
#include "quiz.h"

int main(void)
{
    int choice;

    displayWelcome();

    do
    {
        displayMenu();

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input! Please enter 1 or 2.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
                /* Clear invalid input */
            }

            continue;
        }

        switch (choice)
        {
            case 1:
                startQuiz();
                break;

            case 2:
                printf("\nThank you for using C Quiz Application!\n");
                printf("Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice! Please select 1 or 2.\n");
        }

    } while (choice != 2);

    return 0;
}
