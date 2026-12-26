/*
 * Project : Temperature Converter (Celsius - Fahrenheit)
 * Concepts: Functions, if-else statements, type conversion
 */
#include <stdio.h>

#define ABS_ZERO_C -273.15f   /* lowest possible temperature in Celsius    */
#define ABS_ZERO_F -459.67f   /* lowest possible temperature in Fahrenheit */

/* Function prototypes */
void showMenu(void);
float celsiusToFahrenheit(float c);
float fahrenheitToCelsius(float f);
void convertCelsius(void);
void convertFahrenheit(void);

int main(void)
{
    int choice;

    showMenu();

    /* scanf returns 1 only if an integer was read */
    if (scanf("%d", &choice) != 1)
    {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }
 
    /* Select the conversion */
    if (choice == 1)
    {
        convertCelsius();
    }
    else if (choice == 2)
    {
        convertFahrenheit();
    }
    else
    {
        printf("Invalid choice. Please enter 1 or 2.\n");
    }

    return 0;
}

/* Displays the options */
void showMenu(void)
{
    printf("===== TEMPERATURE CONVERTER =====\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
}

/* F = C * 9/5 + 32 */
float celsiusToFahrenheit(float c)
{
    /* (float)9 avoids integer division, where 9 / 5 would give 1 */
    return c * ((float)9 / 5) + 32;
}

/* C = (F - 32) * 5/9 */
float fahrenheitToCelsius(float f)
{
    /* without the cast, 5 / 9 would give 0 */
    return (f - 32) * ((float)5 / 9);
}

/* Reads a Celsius value, checks it and prints the result */
void convertCelsius(void)
{
    float c, f;

    printf("Enter temperature in Celsius: ");

    if (scanf("%f", &c) != 1)
    {
        printf("Invalid temperature.\n");
    }
    else if (c < ABS_ZERO_C)
    {
        printf("Error: value is below absolute zero.\n");
    }
    else
    {
        f = celsiusToFahrenheit(c);
        printf("%.2f C = %.2f F\n", c, f);
        /* explicit type conversion: float to int drops the decimals */
        printf("Whole number part: %d F\n", (int)f);
    }
}

/* Reads a Fahrenheit value, checks it and prints the result */
void convertFahrenheit(void)
{
    float f, c;

    printf("Enter temperature in Fahrenheit: ");

    if (scanf("%f", &f) != 1)
    {
        printf("Invalid temperature.\n");
    }
    else if (f < ABS_ZERO_F)
    {
        printf("Error: value is below absolute zero.\n");
    }
    else
    {
        c = fahrenheitToCelsius(f);
        printf("%.2f F = %.2f C\n", f, c);
        printf("Whole number part: %d C\n", (int)c);
    }
}