#include <stdio.h>

/* function prototype */
float fahrenheit_to_celsius(float fahr);

/* print Fahrenheit-Celsius table using a function */
int main()
{
    float fahr, celsius;
    int lower, upper, step;

    lower = 0;   /* lower limit of temperature scale */
    upper = 300; /* upper limit */
    step = 20;   /* step size */

    /* Print heading */
    printf("Fahrenheit\tCelsius\n");
    printf("----------\t-------\n");

    fahr = lower;
    while (fahr <= upper) {
        celsius = fahrenheit_to_celsius(fahr);
        printf("%10.0f\t%7.1f\n", fahr, celsius);
        fahr = fahr + step;
    }

    return 0;
}

/* fahrenheit_to_celsius: convert Fahrenheit to Celsius */
float fahrenheit_to_celsius(float fahr)
{
    return (5.0 / 9.0) * (fahr - 32.0);
}
