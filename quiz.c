
#include <stdio.h>
#include <ctype.h>
#include "quiz.h"

Question questions[TOTAL_QUESTIONS] = {

    {
        "Who developed the C programming language?",
        {"James Gosling", "Dennis Ritchie", "Bjarne Stroustrup", "Guido van Rossum"},
        'B'
    },

    {
        "Which symbol is used to end a statement in C?",
        {".", ",", ";", ":"},
        'C'
    },

    {
        "Which function is the entry point of a C program?",
        {"start()", "main()", "run()", "begin()"},
        'B'
    },

    {
        "Which header file is used for printf()?",
        {"stdlib.h", "string.h", "math.h", "stdio.h"},
        'D'
    },

    {
        "Which data type stores whole numbers?",
        {"int", "float", "char", "double"},
        'A'
    },

    {
        "Which operator is used for multiplication?",
        {"+", "-", "*", "/"},
        'C'
    },

    {
        "Which loop executes at least once?",
        {"for", "while", "do-while", "None"},
        'C'
    },

    {
        "Which keyword is used to define a constant?",
        {"constant", "const", "define", "fixed"},
        'B'
    },

    {
        "What is the index of the first element in an array?",
        {"1", "-1", "0", "2"},
        'C'
    },

    {
        "Which format specifier is used for an integer?",
        {"%f", "%c", "%s", "%d"},
        'D'
    }
};

void displayWelcome(void)
{
    printf("\n");
    printf("====================================\n");
    printf("       C PROGRAMMING QUIZ\n");
    printf("====================================\n");
    printf("Test your knowledge of C language!\n");
}

void startQuiz(void)
{
    int score = 0;
    char answer;

    printf("\nStarting Quiz...\n");
    printf("Total Questions: %d\n", TOTAL_QUESTIONS);
    printf("Each question carries 1 mark.\n\n");

    for (int i = 0; i < TOTAL_QUESTIONS; i++)
    {
        printf("------------------------------------\n");
        printf("Question %d: %s\n\n", i + 1,
               questions[i].question);

        for (int j = 0; j < OPTIONS; j++)
        {
            printf("%c. %s\n", 'A' + j,
                   questions[i].options[j]);
        }

        printf("\nEnter your answer (A/B/C/D): ");
        scanf(" %c", &answer);

        answer = toupper((unsigned char)answer);

        if (answer < 'A' || answer > 'D')
        {
            printf("Invalid answer! No marks awarded.\n");
        }
        else if (answer == questions[i].correctAnswer)
        {
            printf("Correct Answer!\n");
            score++;
        }
        else
        {
            printf("Wrong Answer!\n");
            printf("Correct Answer: %c\n",
                   questions[i].correctAnswer);
        }

        printf("\n");
    }

    displayResult(score);
}

void displayResult(int score)
{
    float percentage;

    percentage = (score * 100.0f) / TOTAL_QUESTIONS;

    printf("\n");
    printf("====================================\n");
    printf("           QUIZ RESULT\n");
    printf("====================================\n");

    printf("Total Questions : %d\n", TOTAL_QUESTIONS);
    printf("Correct Answers: %d\n", score);
    printf("Wrong Answers  : %d\n", TOTAL_QUESTIONS - score);
    printf("Final Score    : %d/%d\n", score, TOTAL_QUESTIONS);
    printf("Percentage     : %.2f%%\n", percentage);

    if (percentage >= 50)
    {
        printf("\nResult: PASS\n");
        printf("Congratulations! Great work!\n");
    }
    else
    {
        printf("\nResult: FAIL\n");
        printf("Keep practicing. You can do it!\n");
    }

    printf("====================================\n");
}

void displayMenu(void)
{
    printf("\n1. Start Quiz\n");
    printf("2. Exit\n");
    printf("Enter your choice: ");
}
