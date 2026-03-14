#include<stdio.h>
void main()
{
    int option;
    double value, result;
    do 
    {
        printf("Select an option:\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Meter to Feet\n");
        printf("3. Pounds to kilograms\n");
        printf("4. Kilograms to pounds\n");
        printf("5. Hours to Seconds\n");
        printf("Enter your choice: ");
        scanf("%d", &option);
   switch(option)
    {
            case 1:
                printf("Enter the Celsius in degress: ");
                scanf("%lf", &value);
                result = value * 9.0/5 + 32;
                printf("%.2lf celsius = %.2lf fahrenheit\n", value, result);
                break;
            case 2:
                printf("Enter the Meters: ");
                scanf("%lf", &value);
                result = value * 3.2808399;
                printf("%.2lf meters = %.2lf feet\n", value, result);
                break;
            case 3:
                printf("Enter the weight in pounds: ");
                scanf("%lf", &value);
                result = value / 2.205;
                printf("%.2lf pounds = %.2lf kilograms\n", value, result);
                break;
            case 4:
                printf("Enter the weight in kilograms: ");
                scanf("%lf", &value);
                result = value * 2.205;
                printf("%.2lf kilograms = %.2lf pounds\n", value, result);
                break;
            case 5:
                printf("Enter the time in hours: ");
                scanf("%lf", &value);
                result = value * 3600;
                printf("%.2lf hours = %.2lf seconds\n", value, result);
                break;
            default:
                printf("Invalid option.\n");
                break;
        }

        printf("Do you want to perform another conversion? (Y/N): ");
        char choice;
        scanf(" %c", &choice);
        if (choice != 'Y' && choice != 'y') 
        {
            break;
        }
    } 
    while (1);
}