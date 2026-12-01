#include <stdio.h>

int main() {
    double celsius, kelvin, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%lf", &celsius);

    kelvin = celsius + 273.15;
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    printf("Temperature in Kelvin = %.2lf\n", kelvin);
    printf("Temperature in Fahrenheit = %.2lf\n", fahrenheit);

    return 0;
}