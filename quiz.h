
#ifndef QUIZ_H
#define QUIZ_H

#define TOTAL_QUESTIONS 10
#define OPTIONS 4

typedef struct {
    char question[200];
    char options[OPTIONS][100];
    char correctAnswer;
} Question;

void displayWelcome(void);
void startQuiz(void);
void displayResult(int score);
void displayMenu(void);

#endif
