#include <stdio.h>
#include <math.h>
#include <stdbool.h>

int main() {
    printf("TASK 1 START\n");
    int taskOne_var1;
    int taskOne_var2;
    int taskOne_var3;

    printf("Enter 3 integers: ");
    scanf("%d %d %d", &taskOne_var1, &taskOne_var2, &taskOne_var3);

    if (taskOne_var1 >= taskOne_var2 && taskOne_var1 >= taskOne_var3) {
        printf("[1] Max number is: %d\n", taskOne_var1);

        if (taskOne_var1 == taskOne_var2 || taskOne_var1 == taskOne_var3) {
            printf("Several numbers are equal to the max number\n");
        }
    } else if (taskOne_var2 >= taskOne_var3) {
        printf("[2] Max number is: %d\n", taskOne_var2);

        if (taskOne_var2 == taskOne_var3) {
            printf("Several numbers are equal to the max number\n");
        }
    } else {
        printf("[3] Max number is: %d\n", taskOne_var3);
    }
    printf("TASK 1 END\n");


    printf("TASK 2 START\n");
    float taskTwo_x1;
    float taskTwo_y1;
    float taskTwo_x2;
    float taskTwo_y2;

    printf("Enter 2 floats (x1 y1): ");
    scanf("%f %f", &taskTwo_x1, &taskTwo_y1);

    printf("Enter 2 floats (x2 y2): ");
    scanf("%f %f", &taskTwo_x2, &taskTwo_y2);

    if (taskTwo_x1 == taskTwo_x2) {
        printf("Line is vertical, slope coeficient is impossible.\n");
    } else {
        float taskTwo_x;
        float taskTwo_k;
        float taskTwo_b;
        float taskTwo_y;

        printf("Enter 1 float (x): ");
        scanf("%f", &taskTwo_x);

        taskTwo_k = (taskTwo_y2 - taskTwo_y1) / (taskTwo_x2 - taskTwo_x1);
        taskTwo_b = taskTwo_y1 - taskTwo_k * taskTwo_x1;
        taskTwo_y = taskTwo_k * taskTwo_x + taskTwo_b;

        printf("(%f * %f) + %f = %f\n", taskTwo_k, taskTwo_x, taskTwo_b, taskTwo_y);
    }
    printf("TASK 2 END\n");


    printf("TASK 3 START\n");
    float taskThree_S;
    float taskThree_P;

    printf("Enter item price (S): ");
    scanf("%f", &taskThree_S);

    printf("Enter money (P): ");
    scanf("%f", &taskThree_P);

    if (taskThree_P < taskThree_S) {
        printf("Not enough money\n");
    } else {
        printf("The change is: %f\n", taskThree_P - taskThree_S);
    }
    printf("TASK 3 END\n");

    
    printf("TASK 4 START\n");
    int taskFour_intOne;
    int taskFour_intTwo;

    printf("Enter two integers (1 2): ");
    scanf("%d %d", &taskFour_intOne, &taskFour_intTwo);

    int taskFour_result = taskFour_intOne % taskFour_intTwo;

    if (taskFour_result > 0) {
        printf("Is not fully divisible, the remainder is: %d\n", taskFour_result);
    } else {
        printf("Is fully divisible\n");
    }
    printf("TASK 4 END\n");

    
    printf("TASK 5 START\n");
    char taskFive_operator;
    float taskFive_numberOne;
    float taskFive_numberTwo;

    printf("Enter 1 equation operator (out of + - * /): ");
    scanf(" %c", &taskFive_operator);

    printf("Enter 2 float numbers (1 2): ");
    scanf("%f %f", &taskFive_numberOne, &taskFive_numberTwo);

    if (taskFive_operator == '+' || taskFive_operator == '-' || taskFive_operator == '*' || taskFive_operator == '/') {
        switch (taskFive_operator) {
            case '+':
                printf("The result of %f + %f is: %f\n", taskFive_numberOne, taskFive_numberTwo, taskFive_numberOne + taskFive_numberTwo);
                break;
            case '-':
                printf("The result of %f - %f is: %f\n", taskFive_numberOne, taskFive_numberTwo, taskFive_numberOne - taskFive_numberTwo);
                break;
            case '*':
                printf("The result of %f * %f is: %f\n", taskFive_numberOne, taskFive_numberTwo, taskFive_numberOne * taskFive_numberTwo);
                break;
            case '/':
                if (taskFive_numberTwo == 0) {
                    printf("ERROR: Trying to divide by 0\n");
                } else {
                    printf("The result of %f / %f is: %f\n", taskFive_numberOne, taskFive_numberTwo, taskFive_numberOne / taskFive_numberTwo);
                }
                break;
            default:
                printf("Something went wrong, you're not supposed to see this\n");
        }
    } else {
        printf("ERROR: Incorrect operator character\n");
    }
    printf("TASK 5 END\n");

    
    printf("TASK 6 START\n");
    float taskSix_temperature;

    printf("Enter the temperature (Celcius): ");
    scanf("%f", &taskSix_temperature);

    if (taskSix_temperature < -20) {
        printf("Very cold (Temperature is: %f)\n", taskSix_temperature);
    }
    if (-20 <= taskSix_temperature && taskSix_temperature < 0) {
        printf("Cold (Temperature is: %f)\n", taskSix_temperature);
    }
    if (0 <= taskSix_temperature && taskSix_temperature < 10) {
        printf("Chilly (Temperature is: %f)\n", taskSix_temperature);
    }
    if (10 <= taskSix_temperature && taskSix_temperature < 25) {
        printf("Warm (Temperature is: %f)\n", taskSix_temperature);
    }
    if (25 <= taskSix_temperature) {
        printf("Hot (Temperature is: %f)\n", taskSix_temperature);
    }
    printf("TASK 6 END\n");

    
    printf("TASK 7 START\n");
    int taskSeven_year;

    printf("Enter year: ");
    scanf("%d", &taskSeven_year);

    if ((taskSeven_year % 400 == 0) || (taskSeven_year % 4 == 0 && taskSeven_year % 100 != 0)) {
        printf("%d is a leap year\n");
    } else {
        printf("%d is not a leap year\n");
    }
    printf("TASK 7 END\n");

    
    printf("TASK 8 START\n");
    float taskEight_a;
    float taskEight_b;
    float taskEight_c;

    printf("Enter 3 float numbers (a b c): ");
    scanf("%f %f %f", &taskEight_a, &taskEight_b, &taskEight_c);

    float taskEight_D = (taskEight_b * taskEight_b) - 4 * (taskEight_a * taskEight_c);

    if (taskEight_D > 0) {
        float taskEight_x1 = (-taskEight_b + sqrt(taskEight_D)) / (2 * taskEight_a);
        float taskEight_x2 = (-taskEight_b - sqrt(taskEight_D)) / (2 * taskEight_a);

        printf("x1 = %f\n", taskEight_x1);
        printf("x2 = %f\n", taskEight_x2);
    } else if (taskEight_D == 0) {
        float taskEight_x = -taskEight_b / (2 * taskEight_a);

        printf("x = %f\n", taskEight_x);
    } else {
        printf("The equation has no roots\n");
    }
    
    printf("TASK 8 END\n");

    
    printf("TASK 9 START\n");
    int taskNine_score;

    printf("Enter score (int in range of 0-100): ");
    scanf("%d", &taskNine_score);

    if (taskNine_score >= 0 && taskNine_score < 50) {
        printf("Unsatisfactory (Score is: %d)\n", taskNine_score);
    } else if (taskNine_score >= 50 && taskNine_score < 70) {
        printf("Satisfactory (Score is: %d)\n", taskNine_score);
    } else if (taskNine_score >= 70 && taskNine_score < 85) {
        printf("Alright (Score is: %d)\n", taskNine_score);
    } else if (taskNine_score >= 85 && taskNine_score <= 100) {
        printf("Great (Score is: %d)\n", taskNine_score);
    } else {
        printf("ERROR: Score (%d) is outside the range (0-100)\n", taskNine_score);
    }
    printf("TASK 9 END\n");

    
    printf("TASK 10 START\n");
    float taskTen_a;
    float taskTen_b;
    float taskTen_c;

    printf("Enter triangle sides (a b c): ");
    scanf("%f %f %f", &taskTen_a, &taskTen_b, &taskTen_c);

    bool taskTen_sideCondition1 = (taskTen_a + taskTen_b) > taskTen_c;
    bool taskTen_sideCondition2 = (taskTen_a + taskTen_c) > taskTen_b;
    bool taskTen_sideCondition3 = (taskTen_c + taskTen_b) > taskTen_a;

    if (taskTen_sideCondition1 == true && taskTen_sideCondition2 == true && taskTen_sideCondition3 == true) {
        if (taskTen_a == taskTen_b && taskTen_a == taskTen_c) {
            printf("Triangle %f, %f, %f is: Equilateral (all sides are equal)\n", taskTen_a, taskTen_b, taskTen_c);
        } else if (taskTen_a == taskTen_b || taskTen_a == taskTen_c || taskTen_b == taskTen_c) {
            printf("Triangle %f, %f, %f is: Isosceles (2/3 sides are equal)\n", taskTen_a, taskTen_b, taskTen_c);
        } else {
            printf("Triangle %f, %f, %f is: Scalene (all sides are different)\n", taskTen_a, taskTen_b, taskTen_c);
        }
    } else {
        printf("Triangle with sides of %f, %f, %f is not valid\n", taskTen_a, taskTen_b, taskTen_c);
    }

    printf("TASK 10 END");

    return 0;
}