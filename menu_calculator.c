5
#include <stdio.h>

// Function declarations
void menu();
float add(float a, float b);
float sub(float a, float b);
float mul(float a, float b);
void divide(float a, float b);

int main()
{
    int choice;
    float a, b;

    // Repeat menu until user selects Exit
    do
    {
        menu();

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Result = %.2f\n", add(a, b));
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Result = %.2f\n", sub(a, b));
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                printf("Result = %.2f\n", mul(a, b));
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%f %f", &a, &b);
                divide(a, b);
                break;

            case 5:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 5);

    return 0;
}

// Function to display menu
void menu()
{
    printf("\n--- MENU CALCULATOR ---\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Exit\n");
}

// Addition
float add(float a, float b)
{
    return a + b;
}

// Subtraction
float sub(float a, float b)
{
    return a - b;
}

// Multiplication
float mul(float a, float b)
{
    return a * b;
}

// Division
void divide(float a, float b)
{
    if(b == 0)
        printf("Cannot divide by zero!\n");
    else
        printf("Result = %.2f\n", a / b);
}
