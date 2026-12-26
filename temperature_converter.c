
#include <stdio.h>

int main()
{
    int choice;
    double celsius, fahrenheit;
    do
    {
        printf("\n===== TEMPERATURE CONVERTER =====\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter temperature in Celsius: ");
            scanf("%lf", &celsius);

            fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

            printf("Temperature in Fahrenheit: %.2lf\n", fahrenheit);
        }
        else if (choice == 2)
        {
            printf("Enter temperature in Fahrenheit: ");
            scanf("%lf", &fahrenheit);

            celsius = (fahrenheit - 32.0) * 5.0 / 9.0;

            printf("Temperature in Celsius: %.2lf\n", celsius);
        }
        else if (choice == 3)
        {
            printf("Thank you for using Temperature Converter!\n");
        }
        else
        {
            printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 3);

    return 0;
}
