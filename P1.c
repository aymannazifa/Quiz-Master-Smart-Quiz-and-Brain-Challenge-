#include <stdio.h>

// Function declarations (Step 6: Organize code with functions)
void displayWelcome();
int runQuiz(int level);
void showFinalResult(int score, int totalQuestions);

int main() {
    int difficulty;
    int finalScore;
    int totalQuestions = 3;
    int playAgain; // Variable to control repeating the quiz

    displayWelcome();

    // do-while loop lets the user play and pick a difficulty level again
    do {
        // Step 1: Get user's level choice
        printf("\nSelect Difficulty Level (1 = Easy, 2 = Medium, 3 = Hard): ");
        scanf("%d", &difficulty);

        // Step 2: Check valid input using if / else
        if (difficulty < 1 || difficulty > 3) {
            printf("\nInvalid choice! Defaulting to Easy level.\n");
            difficulty = 1;
        }

        // Run the selected quiz and store the calculated score
        finalScore = runQuiz(difficulty);

        // Show the final result
        showFinalResult(finalScore, totalQuestions);

        // Ask if the user wants to choose another level and play again
        printf("\nWould you like to select a level and play again? (1 = Yes, 0 = No): ");
        scanf("%d", &playAgain);

    } while (playAgain == 1);

    printf("\nThank you for playing QuizMaster! Goodbye!\n");

    return 0;
}

// Function to print the game header
void displayWelcome() {
    printf("=====================================\n");
    printf("       WELCOME TO QUIZMASTER         \n");
    printf("=====================================\n");
}

// Function to display questions, get answers, check them, and return the score
int runQuiz(int level) {
    int score = 0; // Step 3: Score variable (resets to 0 every new round)
    int userAnswer;

    // Step 5: Arrays to store correct answers for each difficulty level
    int easyAnswers[3]   = {2, 3, 1};
    int mediumAnswers[3] = {1, 4, 2};
    int hardAnswers[3]   = {3, 2, 4};

    printf("\n--- Starting Quiz ---\n");

    // Step 4: Use a for loop to go through all 3 questions
    for (int i = 0; i < 3; i++) {
        printf("\nQuestion %d:\n", i + 1);

        // Step 7: Display questions based on Easy, Medium, or Hard level
        if (level == 1) {
            // EASY LEVEL
            if (i == 0) {
                printf("What is 5 + 7?\n");
                printf("1) 10   2) 12   3) 14   4) 15\n");
            } else if (i == 1) {
                printf("Which symbol is used to end a statement in C?\n");
                printf("1) :    2) .    3) ;    4) ,\n");
            } else {
                printf("How many days are there in a week?\n");
                printf("1) 7    2) 5    3) 6    4) 8\n");
            }
        }
        else if (level == 2) {
            // MEDIUM LEVEL
            if (i == 0) {
                printf("Which data type is used to store decimal numbers in C?\n");
                printf("1) float   2) int   3) char   4) void\n");
            } else if (i == 1) {
                printf("What is the output of 10 %% 3 in C?\n");
                printf("1) 3    2) 0    3) 2    4) 1\n");
            } else {
                printf("Which loop checks the condition at the end?\n");
                printf("1) for   2) do-while   3) while   4) if\n");
            }
        }
        else {
            // HARD LEVEL
            if (i == 0) {
                printf("What is the index of the first element in a C array?\n");
                printf("1) -1   2) 1    3) 0    4) Depends on size\n");
            } else if (i == 1) {
                printf("Which header file is required for printf() and scanf()?\n");
                printf("1) stdlib.h   2) stdio.h   3) math.h   4) string.h\n");
            } else {
                printf("What is the value of x after: int x = 5; x += 3 * 2;?\n");
                printf("1) 16   2) 13   3) 8    4) 11\n");
            }
        }

        // Step 1: Get answer from the user
        printf("Enter your answer (1-4): ");
        scanf("%d", &userAnswer);

        // Step 2 & 3: Check if the answer is correct using if / else and update score
        int correctAnswer;
        if (level == 1) {
            correctAnswer = easyAnswers[i];
        } else if (level == 2) {
            correctAnswer = mediumAnswers[i];
        } else {
            correctAnswer = hardAnswers[i];
        }

        if (userAnswer == correctAnswer) {
            printf("Correct!\n");
            score++; // Increase score by 1
        } else {
            printf("Wrong! The correct option was %d.\n", correctAnswer);
        }
    }

    return score;
}

// Function to show the final result and feedback
void showFinalResult(int score, int totalQuestions) {
    printf("\n=====================================\n");
    printf("             FINAL RESULT            \n");
    printf("=====================================\n");
    printf("Your Total Score: %d out of %d\n", score, totalQuestions);

    if (score == totalQuestions) {
        printf("Feedback: Excellent! Perfect score!\n");
    } else if (score >= 2) {
        printf("Feedback: Good job! You passed.\n");
    } else {
        printf("Feedback: Keep practicing and try again!\n");
    }
    printf("=====================================\n");
}
