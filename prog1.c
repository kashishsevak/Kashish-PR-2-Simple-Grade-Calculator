#include<stdio.h>

int main()
{
    int score;
    char grade;

    printf("Enter Your Score: ");
    scanf("%d",&score);

    grade = (score>=80)
                ? 'A' 
                : (score>=70)
                    ? 'B'
                    :(score>=60)
                        ? 'C'
                        :(score>=50)
                            ? 'D'
                            :(score>=40)
                                ? 'E'
                                : 'F';

    switch(grade)
    {
        case 'A':
            printf("Your Grade is: %c.Excellent work!.",grade);
            break;
        case 'B':
            printf("Your grade is: %c.Well Done.",grade);
            break;
        case 'C':
            printf("Your Grade is: %c.Good Job.",grade);
            break;
        case 'D':
            printf("Your Grade is: %c.You passed, but you could do better.",grade);
            break;
        case 'E':
            printf("Your Grade is: %c.You passed, but do more practice.",grade);
            break;
        default:
            printf("Your Grade is: %c.Sorry you Failed",grade);
    }

    if (grade=(score>=40))
    {
        printf("\nYour are eligible for the next level");
    }
    else
    {
        printf("\nYour are not eligible for the next level");
    }
    return 0;
}