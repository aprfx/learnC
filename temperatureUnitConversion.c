#include <stdio.h>

int main(void) 
{
    int celsius, fahrenheit; // Declare integer variables for Celsius and Fahrenheit temperatures
    int lower, upper, step; // Declare integer variables for the lower limit, upper limit, and step size of the temperature table
   
    lower = -40; // lower limit of temperature table
    upper = 100; // upper limit
    step = 5; // step size

    celsius = lower; // Initialize Celsius to the lower limit
    while (celsius <= upper) { // Loop until Celsius exceeds the upper limit
        fahrenheit = (9 * celsius) / 5 + 32; // Convert Celsius to Fahrenheit using the formula F = (9/5)C + 32
        printf("%d\t%d\n", celsius, fahrenheit); // Print the Celsius and Fahrenheit temperatures in a tabular format
        (celsius = celsius + step); // Increment Celsius by the step size for the next iteration
    }
return 0; // Return 0 to indicate that the program ended successfully
}
